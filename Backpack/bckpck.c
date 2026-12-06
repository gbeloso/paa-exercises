#include <stdio.h>

#define N 6
#define W 10

int memo[N+1][W+1];
int w[N+1] = {0, 4, 3, 2, 5, 3, 1}; //0 eh so um placeholder quer dizer mochila vazia
int v[N+1] = {0, 60, 45, 35, 80, 55, 20};

int backpack(int i, int weight){
    if(memo[i][weight] == -1){
        if((i == 0) || (weight == 0)){
            memo[i][weight] = 0;
        }
        else{
            if(memo[i-1][weight] == -1){
                memo[i-1][weight] = backpack(i-1, weight);
            }
            if(w[i] > weight){
                memo[i][weight] = memo[i-1][weight];
            }
            else{//weight >= w[i]
                if(memo[i-1][weight-w[i]] == -1){
                    memo[i-1][weight-w[i]] = backpack(i-1, weight-w[i]);
                }
                if(memo[i-1][weight] > v[i] + memo[i-1][weight-w[i]]){
                    memo[i][weight] = memo[i-1][weight];
                }
                else{//pegar o item caso valor de ter ele ou nao ter ser igual
                    memo[i][weight] = v[i] + memo[i-1][weight-w[i]];
                }
            }
        }
    }
    
    return memo[i][weight];
}

int main(void){
    int i, j, p;

    for(i = 0; i <= N; i++){
        for(j = 0; j <= W; j++){
            memo[i][j] = -1;
        }
    }

    j = backpack(N, W);
    printf("%d\n", j);

    i = N;
    p = W;
    while((i > 0) && (p > 0)){
        if(memo[i][p] == memo[i-1][p]){
            i--;
        }
        else{
            printf("%d ", i);
            p-=w[i];
            i--;
        }
    }
    printf("\n");

    return 0;
}