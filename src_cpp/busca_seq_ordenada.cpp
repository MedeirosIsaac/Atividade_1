#include "busca_seq_ordenada.hpp"

int busca_seq_ordenada(const std::vector<int>& arr, int n, int alvo) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == alvo) {
            return i;
        } else if (arr[i] > alvo) {
            return -1;
        }
    }
    return - 1;
}