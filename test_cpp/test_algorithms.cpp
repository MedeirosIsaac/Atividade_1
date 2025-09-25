#include <iostream>
#include <iomanip>
#include <vector>
#include "bubble_sort.hpp"
#include "busca_binaria.hpp"
#include "busca_seq_ordenada.hpp"
#include "contar_especialidades_distintas.hpp"
#include "recursao.hpp"

#define RUN_TEST(name, expr, expected)                                 \
    do {                                                               \
        int result = (expr);                                           \
        std::cout << std::left << std::setw(25) << name                \
                  << ": " << ((result == (expected)) ? "OK" : "FAIL")  \
                  << std::endl;                                        \
    } while(0)

int main() {
    // Vetor desordenado
    std::vector<int> arr1 = {9,1,8,6,7,0,3,4,2,5};
    int n1 = 10;
    
    // Vetor ordenado
    std::vector<int> arr2 = {1,2,2,3,3,4,5,6,6,6};
    int n2 = 10;

    // **CORREÇÃO: Ordenar arr1 ANTES de qualquer teste**
    std::vector<int> arr1_ordenado = arr1;  // Faz uma cópia
    bubble_sort(arr1_ordenado, n1);

    // **TESTE 1: Busca sequencial em array ORDENADO**
    RUN_TEST("Busca ordenada 1", busca_seq_ordenada(arr1_ordenado, n1, 5), 5);
    RUN_TEST("Busca ordenada 2", busca_seq_ordenada(arr2, n2, 3), 3);           
    RUN_TEST("Busca ordenada 3", busca_seq_ordenada(arr1_ordenado, n1, 30), -1);
    RUN_TEST("Busca ordenada 4", busca_seq_ordenada(arr2, n2, 11), -1);

    // **TESTE 2: Contagem de especialidades distintas**
    RUN_TEST("Conta Especialidades 1", conta_especialidades_distintas(arr1_ordenado, n1), 10);
    RUN_TEST("Conta Especialidades 2", conta_especialidades_distintas(arr2, n2), 6);  

    // **TESTE 3: Busca binária (problema diferente)**
    RUN_TEST("Busca binaria 1", busca_binaria(6), 4);
    RUN_TEST("Busca binaria 2", busca_binaria(30), 4);
    RUN_TEST("Busca binaria 3", busca_binaria(5), 4);

    // **TESTE 4: Recursão em strings**
    RUN_TEST("Recursiva 1", recursao("banana", 'a'), 3);
    RUN_TEST("Recursiva 2", recursao("otorrinolaringologista", 'o'), 5);
    RUN_TEST("Recursiva 3", recursao("complexidade", 'c'), 1);
    RUN_TEST("Recursiva 4", recursao("big", 't'), 0);

    return 0;
}