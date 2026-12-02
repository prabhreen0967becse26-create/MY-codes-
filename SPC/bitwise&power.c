// #include<stdio.h>
// int main(){
//     int a, b;
//     scanf("%d %d",&a, &b);
//     printf("%d", a^b);
//     return 0;
// }
// if a and b are same in XOR then the result id zero
// #include<stdio.h>
// int main(){
//     int a, b;
//     scanf("%d %d", &a, &b);
//     if(a^b)
//     printf("diffrent");
//     else
//     printf("same");
//     return 0;
// }
// xor with 1
// #include<stdio.h>
// int main(){
//     int a;
//     if(scanf("%d",&a)==1){
//         printf("%d\n",a^1);
//     }
//     return 0;
// }
// xor for 3 numbers
// #include<stdio.h>
// int main(){
//     int a, b, c;
//     if(scanf("%d %d %d",&a, &b, &c)==3)
//     printf("%d",a^b^c); 
//     return 0;
// }
// #include<stdio.h>
// #include<math.h>
//  int main(){
//     int a, b , result;
//     scanf("%d %d", &a,&b);
//     result=pow(a , b);
//     printf("%d\n", result);
//     return 0;
//  }
// #include<stdio.h>
// #include<math.h>
//  int main(){
//     int a , result;
//     scanf("%d", &a);
//     result=pow(7,2);
//     printf("%d\n",result);
//     return 0;
//  }
// #include<stdio.h>
// #include<math.h>
// int main(){
//     int a , result;
//     scanf("%d", &a);
//     result=pow(4,3);
//     printf("%d\n",result);
//     return 0;
// }
// #include<stdio.h>
// #include<math.h>
// int main(){
//     int n, result;
//     scanf("%d", &n);
//     result=pow(2,n);
//     printf("%d\n",result);
//     return 0;
// }
// #include<stdio.h>
// #include<math.h>
// int main(){
//     int a, b, c, result;
//     scanf("%d %d %d", &a , &b , &c);
//     result=pow(a,b);
//     if(result>c){
//     printf("Greater");
//     }
//     else if(result<c){
//     printf("Small");
//     }
//     else{
//     printf("Equal");
//     }
//     return 0;
// }
// switches
// #include<stdio.h>
// int main(){
//     int x;
//     scanf("%d",&x);

//     switch(x)
//     {
//         case 1:
//         printf("sunday\n");
//         break;
//         case 2:
//         printf("monday\n");
//          break;
//         case 3:
//         printf("tuesday\n");
//          break;
//         case 4:
//         printf("wednesday\n");
//          break;
//         case 5:
//         printf("thursday\n");
//          break;
//         case 6:
//         printf("friday\n");
//          break;
//         case 7:
//         printf("saturday\n");
//          break;
//         default:
//         printf("invalid input");
//     };
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int choice , quantity;
//     printf("enter the choice=\n");
//     printf("enter quantity=\n");
//     scanf("%d %d", &choice ,&quantity );
//     switch(choice)
//     {
// case 1:
// printf("pizza\n");
// printf("price=250\n");
// printf("total bill=%d\n",quantity*250);
// break ;
// case 2:
// printf("burger\n");
// printf("price=150\n");
// printf("total bill=%d\n",quantity*150);
// break ;
// case 3:
// printf("pasta\n");
// printf("price=200\n");
// printf("total bill=%d\n",quantity*200);
// break ;
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int a , b, z ;
//     char op;
//     scanf("%d %d ", &a ,&b );
//     scanf("%c", &op);
//     switch(op)
//     {
//         case '+':
//             z=a+b;
//             printf("%d\n",z);
//             break ;
//         case '-':
//             z=a-b;
//             printf("%d\n",z);
//             break ;
//         case '*':
//             z=a*b;
//             printf("%d\n",z);
//             break ;
//         case '/':
//             z=a/b;
//             printf("%d\n",z);
//             break ;

//             default :
//             printf("Invalid input");
//     };
//     return 0;
// }
//  #include<stdio.h>
//  int main(){
//     int a=4 , b=3;
//     a=a^b;
//     b=b^a;
//     a=a^b;

//     printf("After XOR, a=%d and b=%d", a , b);
//     return 0;
//  }
// #include<stdio.h>
// int main(){
//    int a , b;
//    scanf("%d %d", &a , &b);
//    printf("%d\n",a&b);
//    printf("%d\n",a|b);
//    printf("%d\n",a^b);
//    return 0;
// }
// #include<stdio.h>
// int main(){
//    int n , p;
//    scanf("%d %d",&n , &p);
//    if(n & (1<<p))
//    printf("set");
//    else 
//    printf("not sure");
//    return 0;
// }
// #include<stdio.h>
// int main(){
//    int n , p;
//    scanf("%d %d",&n , &p);
//    printf("%d\n",n^(1<<p));
//    return 0;
// }
// #include<stdio.h>
// int main(){
//    int n , p;
//    scanf("%d %d",&n , &p);
//    printf("%d\n",n & ~(1<<p));
//    return 0;
// }
// #include<stdio.h>
// int main(){
//    int n , p;
//    scanf("%d %d",&n , &p);
//    printf("%d\n",n | (1<<p));
//    return 0;
// }
// #include<stdio.h>
// int main(){
//    int a=12 , b=10;
//    printf("%d\n",a&b);
//    printf("%d\n",a|b);
//    printf("%d\n",a^b);
//    return 0;
// }
// #include<stdio.h>
// int main(){
//    int a , b;
//    scanf("%d %d",&a , &b);
//    printf("%d\n",(a^b)&a);
//    return 0;
// }
// #include<stdio.h>
// int main(){
//    int n;
//    scanf("%d",&n);
//    printf("left shift= %d\n",1<<n);
//    printf("right shift= %d\n",1>>n);
//    return 0;
// }
// #include<stdio.h>
// int main(){
//    int a , b;
//    scanf("%d %d",&a , &b);
//    printf("%d\n",(a|b)^(a&b));
//    return 0;
// }
// #include<stdio.h>
// int main(){
//    int a, b;
//    scanf("%d %d",&a , &b);
//    printf("%d\n",(a&b)|(a^b));
//    return 0;
// }
// #include<stdio.h>
// int main(){
//    int n , p , q;
//    scanf("%d %d %d",&n , &p , &q);
//    if(( n & (1<<p)) && ( n & (1<<q)))
//    printf("Both set");
//    else
//    printf("Not both set");
//    return 0;
// }
// #include<stdio.h>
// int main(){
//    int n , p , q;
//    scanf("%d %d %d",&n , &p , &q);
//    n = n|(1<<p);
//    n = n|(1<<q);
//    printf("%d\n",n);
//    return 0;
// }
// #include<stdio.h>
// int main(){
//    int n ,p , q;
//    scanf("%d %d %d",&n,&p,&q);
//    n=n^(1<<p);
//    n=n^(1<<q);
//    printf("%d\n",n);
//    return 0;
// }
// #include<stdio.h>
// int main (){
//    int n;
//    scanf("%d",&n);
//    printf("%d\n", n & ~3);
//    return 0;
// }

// #include<stdio.h>
// int main(){
//     int i , n ;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         if(i==7){
//             break;
//         }
//         printf("%d",i);
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int n , i;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         if(i%2==0){
//             continue;
//         }
//         printf("%d",i);
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int n , i;
//     scanf("%d",&n);
//     i=n;
//     while(n>0){
//         if(i==4){
//             break;
//         }
//         printf("%d",i);
//         i--;
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i=1 , n;
//     scanf("%d",&n);
//     label:
//     if(i<=n){
//         printf("%d",i);
//         i++;
//         goto label;
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i ,n;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         if(i%3==0){
//             continue;
//         }
//         printf("%d ",i);
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i , j, n;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         for(j=1;j<n-i+1;j++){
//             printf("%d ",j);
//             }
//         printf("\n");
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i , n;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         for(int j=1;j<=n;j++){
//           if(j==4){
//             break;
//           }
//            printf("%d ",j);
//         }
// printf(" \n ");
//         }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i , j, n;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         for(j=1;j<=n;j++){
//             if(j%2==0){
//                 continue;
//             }
//             printf("%d",j);
//         }
//         printf("\n");
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int n , i=1;
//     scanf("%d",&n);
//     label:
//     if(i<=n){
//         printf("%d",i);
//         i++;
//          goto label;
//     }
//    return 0;
// }