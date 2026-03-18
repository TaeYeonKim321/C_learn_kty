// #include<stdio.h>
// #include<stdlib.h>

// int main(){
//     int T, R[1001];
//     char temp[1001][21];

//     scanf("%d", &T);
//     for(int i=0;i<T;i++){
//         scanf("%d %s", &R[i], temp[i]);
//     }

//     for(int i=0;i<T;i++){
//         for(int j=0;temp[i][j]!='\0';j++){
//             for(int k=0;k<R[i];k++){
//                 printf("%c", temp[i][j]);
//             }
//         }
//         printf("\n");
//     }

//     return 0;
// }

// #include<stdio.h>

// int main(){
//     char data[1000001];
//     int n=0;

//     while(scanf("%s", data)==1){
//         n++;
//     }

//     printf("%d", n);

//     return 0;
// }

// #include<stdio.h>

// int main(){
//     char data1[4], data2[4], temp;
//     int num1, num2;

//     scanf("%s %s", data1, data2);

//     temp = data1[0];
//     data1[0] = data1[2];
//     data1[2] = temp;

//     temp = data2[0];
//     data2[0] = data2[2];
//     data2[2] = temp;

//     sscanf(data1, "%d", &num1);
//     sscanf(data2, "%d", &num2);

//     if(num1>num2) printf("%d", num1);
//     else printf("%d", num2);
    
//     return 0;
// }