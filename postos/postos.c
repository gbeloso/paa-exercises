#include <stdio.h>

#define m  400
#define d_total 1000
#define n 5

int parada_min(int D[], int d, int p, int i){
    if(d + m >= d_total){
        return p;
    }
    else{
        int j;
        int maior = -1;
        int j_maior = -1;
        for(j = i+1; j <= n; j++){
            if(D[j] > 0 && D[j] <= d+m && D[j] > maior){
                maior = D[j];
                j_maior = j;
            }
        }
        if(maior > 0){
            d = D[j_maior];
            return (parada_min(D, d, 1+p, j_maior));
        }
    }
    return -1;
}

int main(void){
    int D[n+2] = {0, 200, 375, 550, 750, 950};

    printf("%d\n", parada_min(D, 0, 0, 0));
    return 0;
}