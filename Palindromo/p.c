#include <stdio.h>

#define N 9

int memo[N][N];

int palindromo(char seq[], int s, int e){
    if(seq[s] == seq[e]){
        if(e - s == 0) {
            memo[s][e] = 1;
        }  
        else if(e - s == 1) {
            memo[s][e] = 2;
        }
        else{
            if(memo[s+1][e-1] == -1){
                memo[s+1][e-1] = palindromo(seq, s+1, e-1);
            }
            memo[s][e] = memo[s+1][e-1] + 2;
        }
        return(memo[s][e]);
    }
    else{
        if(memo[s][e] == -1){
            int esquerda, direita;
            esquerda = 0;
            direita = 0;
            direita = (memo[s+1][e] == -1) ? palindromo(seq, s+1, e) : memo[s+1][e];
            memo[s+1][e] = direita;
            esquerda = (memo[s][e-1] == -1) ? palindromo(seq, s, e-1) : memo[s][e-1];
            memo[s][e-1] = esquerda;
            if(direita >= esquerda){
                memo[s][e] = memo[s+1][e];
            }
            else{
                memo[s][e] = memo[s][e-1];
            }
        }
        return memo[s][e];
    }
}

int main(void){
    char seq[N] = {'C', 'H', 'A', 'R', 'A', 'C', 'T', 'E', 'R'};

    int i = 0;
    int j = 0;
    
    for(i = 0; i < N; i ++){
        for(j = 0; j < N; j++){
            memo[i][j] = -1;
        }
    }

    j =  palindromo(seq, 0, N-1);

    printf("%d\n", j);

    char resp[j];

    int s, e;
    s = 0;
    e = N-1;
    int esq = 0;
    int dir = j-1;

    while(s <= e){
        if(s == e){
            resp[esq] = seq[s];
            s++;
        }
        else if(seq[s] == seq[e]){
            resp[esq] = seq[s];
            resp[dir] = seq[e];
            esq++;
            dir--;
            s++;
            e--;
        }
        else{
            if(memo[s+1][e] >= memo[s][e-1]){
                s++;
            }
            else{
                e--;
            }
        }
    }

    for(i = 0; i < j; i++){
        printf("%c", resp[i]);
    }
    printf("\n");

    return 0;
}