#include "busca_binaria.hpp"

int busca_binaria(int n) {
    int inicio = 1, fim = n, bad = n;

    while (inicio <= fim) {
        int meio = (inicio + fim) / 2;

        if (isBadVersion(meio)){
            bad = meio;
            fim = meio - 1;
        } else {
            inicio = meio + 1;
        }
    }
    return bad;
}

bool isBadVersion(int version) {
    int bad = 4;
    return version >= bad;
}