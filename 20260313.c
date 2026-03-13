#include<stdio.h>
#include<stdlib.h>

int main(){
    int T, R[1001];
    char temp[1001][21];

    scanf("%d", &T);
    for(int i=0;i<T;i++){
        scanf("%d %s", &R[i], temp[i]);
    }

    for(int i=0;i<T;i++){
        for(int j=0;temp[i][j]!='\0';j++){
            for(int k=0;k<R[i];k++){
                printf("%c", temp[i][j]);
            }
        }
        printf("\n");
    }

    return 0;
}