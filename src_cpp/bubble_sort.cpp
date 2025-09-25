#include "bubble_sort.hpp"

void bubble_sort(std::vector<int>& arr, int n){
    bool mudou = true;
    int fim = n - 1;

        while(mudou){
            mudou = false;

            for(int i = 0; i < fim; i++){
                if (arr[i] > arr[i+1]){
                    int temp = arr[i+1];
                    arr[i+1] = arr[i];
                    arr[i] = temp;
                    mudou = true;
                }
            }
            fim = fim-1;
        }
}