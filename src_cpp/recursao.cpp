#include "recursao.hpp"
#include <string>

int recursao(const std::string &str, char alvo) {
    if (str.length() == 0) {
        return 0;
    }
    
    int contador;
    if(str[0] == alvo) {
        contador = 1;
    } else {
        contador = 0;
    }
    
    return contador + recursao(str.substr(1), alvo);
}