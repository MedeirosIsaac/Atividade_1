#include "contar_especialidades_distintas.hpp"
#include "busca_seq_ordenada.hpp"


int conta_especialidades_distintas(const std::vector<int>& arr, int n){
    if(n == 0) return 0;

    int contador = 1;

    for(int i = 1; i < n; i++){
        int encontrado = busca_seq_ordenada(arr, i, arr[i]);
        if(encontrado == -1){
            contador++;
        }
    }
    
    return contador;
}