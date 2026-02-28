
/*
    Ola, isto apenas simula um ambiente de criação de arquivos txt usando hashmap.
    A estrutura de hashmap é bastante interresante para este caso, pois fornece uma
    estrutura da pares(name1, name2). Portanto usei essa estrutura para criar um ambiente virtual
    para manipular texto igualmente a arquivos .txt.

    hashmap structure:  

    map<type, type> var{
        name1, name2
        name3, name4
        name5, name6
        ...
    }
        
    Com essa estrutura voce pode manipular os nomes de qualquer forma igualmente aos .txt
    i.e, editar, apagar, renomear, etc...

    podemos usar vetores tambem, porem hashmap é mais prático.
*/



#include <iostream>
//#include <vector>
#include <cstdlib>
#include <string>
#include <functional>
#include <map>

using namespace std;


/*
    map<string, string> *control_flow(map<string, string> *fan_...);
    -> esta função apenas manipular o hasmap fan por um ponteiro, evitando a copia do hashmap. Seria mais eficaz tambem usar referencias
    no lugar 
*/
map<string, string> *control_flow(map<string, string> *fan_...);
/*
    int size_map( map<string, string> &x ,function<int(map<string, string>&)> fn){return fn(x);};
    -> apenas retorna e trata alguns erros(atraves da função lambda), no caso, retorna hashmap size.

*/
int size_map( map<string, string> &x ,function<int(map<string, string>&)> fn){return fn(x);};


int main(){
    /*
    map<string, string> fan
    esta varivel é o nosso hashmap que é manipulado por ponteiros, então podemos fazer testes.
    sempre é bom fazer tratar os ponteiros. voce pode chamar "shmap" que vai mostrar as informações
    da variavel fan.
    */
    map<string, string> fan;
    while(!0){
            if (control_flow(&fan) == nullptr) break; else control_flow(&fan);

            int r_size = size_map(*control_flow(&fan), [](map<string, string> &x) -> int{
                return x.size();
            });
            if(r_size == 0) cout << "empty archives" << endl; else  cout << r_size << endl;

            cout << "shmap:" << endl;
            for(auto&c : fan) {
                cout << c.first << " : " << c.second;
        }
    }
}

map<string, string> *control_flow(map<string, string> *_fan...){
    string text; string name; string prompt_line;
    cout << endl;
    cout << ">>>";
    cin >> prompt_line;
    if (prompt_line == "ctxt") /* create txt */{
        /*
            -  Inserir name e text 
            - por exemplo: test hello world
            - name: test, text: hello world
        */
        cout << "name, text: ";
        cin >> name;
        getline(cin, text);
        /*
        _fan->insert(make_pair(...)) -> error lol 
        correct use _fan->insert({varible, variable}) lol
        */
        _fan->insert({name, text});
    }else if(prompt_line == "sfan"){
        /*mostra primeiro nome
        -------------------------
        por exemplo: 
        -------------------------
        archive1
        archive2
        -------------------------
        */
        cout << "archives: " << endl;
        for (auto&c : *_fan) cout << c.first << endl;

    }else if(prompt_line == "stxt"){
        /*
            apenas mostra o texto
        */
        string arc_name;
        cout << "entry name: ";
        cin >> arc_name; 
        auto arc_text = _fan->find(arc_name);
        if (arc_text != _fan->end()) cout << arc_text->second;
    }
    return _fan;
}