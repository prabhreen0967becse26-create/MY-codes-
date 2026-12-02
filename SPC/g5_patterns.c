// #include<stdio.h>
// int main(){
//     int i , n;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         printf("*");
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i , n;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         printf("\n*");
//     }
//     return 0;
// }     
// #include<stdio.h>
// int main(){
//     int i , j ,n;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         for(j=1;j<=n;j++){
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i , j , n;
//     scanf("%d",&n);
//     for(i=0;i<=n;i++){
//         for(j=0;j<=i;j++){
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i , j , n;
//     scanf("%d",&n);
//     for(i=0;i<=n;i++){
//         for(j=0;j<n+1-i;j++){
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i , j , n;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         for(j=1;j<=i;j++){
//             printf("%d",i);
//         }
//         printf("\n");
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i , j , k ,n;
//     scanf("%d",&n);
//     for(i=0;i<=n;i++){
//         for(j=0;j<=i;j++){
//             printf(" ");
//         }
//         for(k=0;k<n-i;k++){
//             printf("* ");
//         }
//         printf("\n");
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i ,j ,k , n;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         for(j=1;j<=i;j++){
//             printf("%d",j);
//         }
//         printf("\n");
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i , j, n;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         for(j=1;j<=n-i;j++){
//             printf(" ");
//         }
//         for(j=1;j<=i;j++){
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i, j , n;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         for(j=1;j<=n-i;j++){
//             printf(" ");
//         }
//         for(j=1;j<=i;j++){
//             printf("* ");
//         }
//         printf("\n");
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i , j ,n;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         for(j=1;j<=i;j++){
//             printf(" ");
//         }
//         for(j=1;j<=n-i;j++){
//             printf("* ");
//         }
//         printf("\n");
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i , j , n;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         for(j=1;j<=n-i;j++){
//             printf(" ");
//         }
//         for(j=1;j<=i;j++){
//             printf("* ");
//         }
//         printf("\n");
//     }
//     for(i=1;i<=n;i++){
//         for(j=1;j<=i;j++){
//             printf(" ");
//         }
//         for(j=1;j<=n-i;j++){
//             printf("* ");
//         }
//         printf("\n");
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i , j , n;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         for(j=1;j<=n-i+1;j++){
//             printf("%d",j);
//         }
//         printf("\n");
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i ,j , n , num=1;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         for(j=1;j<=i;j++){
//             printf("%d",num);
//             num++;
//         }
//         printf("\n");
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i , j , n;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         for(j=1;j<=i;j--){
//             printf("%d",j);
//         }
//         printf("\n");
//     } 
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i ,j  ,n;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         for(j=1;j<=n;j++){
//             if(i==1||i==n|| j==1|| j==n){
//                 printf("* ");
//             }else{
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }
// return 0;
// }
// #include<stdio.h>
// int main(){
//     int i , j , n;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         for(j=1;j<=i;j++){
//             if(j==1||j==i||i==n){
//                 printf("* ");
//             }
//             else{
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i, j , n;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         for(j=1;j<=n;j++){
//             if(i==j||i+j==n+1){
//                 printf("* ");
//             }else{
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i , j,  n;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         for(j=1;j<=n;j++){
//             if(i==n/2+1|| i==n/2+1){
//                 printf("* ");
//             }else{
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i , j,n;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         for(j=1;j<=i;j++){
//             printf("* ");
//         }
//         for(j=1;j<=2*(n-i);j++){
//             printf(" ");
//         }
//         for(j=1;j<=i;j++){
//             printf("* ");
//         }
//         printf("\n");
//     }
//     for(i=n-1;i>=1;i--){
//         for(j=1;j<=i;j++){
//             printf("* ");
//         }
//         for(j=1;j<=2*(n-i);j++){
//             printf(" ");
//         }
//         for(j=1;j<=i;j++){
//             printf("* ");
//         }
//         printf("\n");
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i ,n, j;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         for(j=1;j<i;j++){
//             printf(" ");
//         }
//         for(j=1;j<=n-i+1;j++){
//             printf("* ");
//         }
//         printf("\n");
//     }
//     for(i=n-1;i>=1;i--){
//         for(j=1;j<i;j++){
//             printf(" ");
//         }
//         for(j=1;j<=n-i+1;j++){
//             printf("* ");
//         }
//         printf("\n");
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i ,j,n;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         for(j=1;j<=n-i;j++){
//             printf(" ");
//         }
//         for(j=1;j<=i;j++){
//             printf("* ");
//         }
//         printf("\n");
//     }
//     for(i=1;i<=n;i++){
//         for(j=1;j<=i;j++){
//             printf(" ");
//         }
//         for(j=1;j<=n-i;j++){
//             printf("* ");
//         }
//         printf("\n");
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i , j, n;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         for(j=1;j<=n-i;j++){
//             printf(" ");
//         }
//         for(j=1;j>=1;j--){
//             printf("%d",j);
//         }
//         for(j=2;j<=i;j++){
//             printf("%d",j);
//         }
//         printf("\n");
//     }
//     return 0;
// }