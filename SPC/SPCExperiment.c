// #include<stdio.h>
// int main(){
//     int n , first , last;
//     scanf("%d",&n);
//     first=n/1000;
//     last=n%10;
//     printf("%d\n",first + last);
//     return 0;
// }

// #include<stdio.h> 
// int main(){
//     int n , first , last;

//     scanf("%d", &n);
//     first=n/1000;
//     last=n%10;
//     printf("%d\n", first-last);
//     return 0; 
// }

// #include<stdio.h> 
// int main(){
//     int n , first , last;
//     scanf("%d",&n);
//     first=n/1000;
//     last=n%10;
//     printf("%d\n",first*last);
//     return 0;
// }

// #include<stdio.h>
//  int main(){
//     int a , b;
//     scanf("%d %d", &a , &b);
//     a=a^b;
//     b=b^a;
//     a=a^b;
//     printf("%d",a);
//     printf("%d",b);
//     return 0;
//  }
// #include<stdio.h>
// int main(){
//    int i=1;
//    while(i<11 ){
//       printf("%d\n",i);
//       i++;
//    }
// return 0;
// }
// #include<stdio.h>
// int main(){
//    int i=2;
//    while(i<11){
//       printf("%d\n",i);
//       i=i+2;
//    }
// }
// #include<stdio.h>
// int main(){
//    int i=1 , res, num=5;
//      while(i<11){
//       res=i*num;
//       i++;
//        printf("%d\n",res);
//    }
// }
// #include<stdio.h>
// int main(){
//    int sum =0 , n;
//    while(n>0){
//       sum=sum+(n%10);
//       n=n/10;
//       printf("%d\n",sum);
//    }
// }
// #include<stdio.h>
// int main(){
//    int n , first , last;
//    scanf("%d", &n);
//    first=n/1000;
//    last=n%10;
//    printf("%d\n",first+last);
//    return 0;
// }
// #include<stdio.h>
// int main(){
//    int n , first , last;
//    scanf("%d",&n);
//    first=n/1000;
//    last=n%10;
//    if(first == last){
//       printf("Equal");
//    }else{
//       printf("Not Equal");
//    }
//    return 0;
// }
// #include<stdio.h>
// int main(){
//    int n , first, last;
//    scanf("%d",&n);
//    first=n/10;
//    last=n%10;
//    printf("%d",last);
//    printf("%d",first);
//    return 0;
// }
// #include<stdio.h> 
// int main(){
//    int n , first , last;
//    scanf("%d",&n);
//    first=n/10;
//    last=n%10;
//    printf("%d",first+last);
//    return 0;
// }
// #include<stdio.h>
// int main(){
//    int n , first , last;
//    scanf("%d",&n);
//    first=n/1000;
//    last=n%10;
//    if(first>last){
//       printf("Greater");
//    }else if(first == last){
//       printf("Equal");
//    }
//    else{
//       printf("Smaller");
//    }
//    return 0;
// }
// #include<stdio.h>
// int main(){
//     int a , b;
//     scanf("%d %d",&a, &b);
//     if(a>b){
//         printf("greater");
//     }
//     else{
//         printf("smaller");
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int a;
//     scanf("%d",&a);
//     if(a%2==0){
//         printf("even");
//     }else{
//         printf("odd");
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int a;
//     scanf("%d",&a);
//    printf((a%2==0) ? "even":"odd");
//    return 0;
// }
// #include<stdio.h>
// int main(){
//     int a , b;
//     char op;
//     scanf("%d %d %c",&a , &b , &op);
    
//         if(op =='+'){
//         printf("%d",a+b);
//     }
//     else if(op == '-'){
//         printf("%d",a-b);
//     }
//     else if(op == '*'){
//         printf("%d",a*b);
//     }
//     else if(op == '/'){
//         printf("%d",a/b);
//     }
//     else if(op == '%'){
//         printf("%d",a%b);
//     }
//     return 0;
// }
// #include<stdio.h>
// int  main(){
//   int a;
//   scanf("%d",&a);
//   a += 10;
//   printf("%d",a);
//   return 0;
// }

// #include <stdio.h>
// int main()
// {
//     char name[50];
//     int age;
//     float marks1, marks2, marks3;

//     printf("Enter your name: ");
//     scanf("%49s", name);

//     printf("Enter your age: ");
//     scanf("%d", &age);

//     printf("Enter marks in three subjects: ");
//     scanf("%f %f %f", &marks1, &marks2, &marks3);

//     printf("\n----- Student Details -----\n");
//     printf("Name: %s\n", name);
//     printf("Age: %d\n", age);
//     printf("Marks in Subject 1: %.2f\n", marks1);
//     printf("Marks in Subject 2: %.2f\n", marks2);
//     printf("Marks in Subject 3: %.2f\n", marks3);

//     return 0;
// }
// #include <stdio.h>

// int main() {
//     int n, original, remainder, sum = 0, digits = 0, i;

//     scanf("%d", &n);

//     original = n;

//     for (i = n; i > 0; i = i / 10) {
//         digits++;
//     }

//     for (i = n; i > 0; i = i / 10) {
//         remainder = i % 10;

//         int power = 1;

//         for (int j = 1; j <= digits; j++) {
//             power = power * remainder;
//         }

//         sum = sum + power;
//     }

//     if (sum == original) {
//         printf("Armstrong Number");
//     } else {
//         printf("Not an Armstrong Number");
//     }

//     return 0;
// }
#include<stdio.h>
int main(){
    int n , last , rev=0 , i=0;
    scanf("%d",&n);
    while(n>0) {
        last=n%10;
        i++;
  
       rev=rev*10+last;
       n=n/10;

    }
    printf("Count=%d\n",i);
    printf("Reverse=%d\n",rev);
    return 0;
}