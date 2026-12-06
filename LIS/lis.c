#include <stdio.h>

#define N 9

int lis(int x[], int k, int LIS[]){
    if(k == 0){
        LIS[k] = 1;
    }
    else{
        int maior = 0;
        int i;
        for(i = 0; i < k; i++){

            if (LIS[i] == 0){
                LIS[i] = lis(x, i, LIS);
            }
                
            if(x[k] > x[i]){
                if(LIS[i] > maior){
                    maior = LIS[i];
                }
            }
        }
        LIS[k] = maior + 1;
    }
    return LIS[k];
}

int maxLis(int x[], int LIS[]){
    lis(x, N-1, LIS);
    int i = 0;
    int max = 1;
    for(i = 0; i < N; i++){
        printf("%d ", LIS[i]);
        if(LIS[i] > max){
            max = LIS[i];
        }
    }
    return max;
}

int main(void){
    int x[N] = {2, 4, 3, 5, 1, 7, 6, 9, 8};
    int LIS[N] = {0, 0, 0, 0, 0, 0, 0, 0, 0};

    printf("\n%d\n", maxLis(x, LIS));

    return 0;
}