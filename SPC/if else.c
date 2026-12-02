// #include<stdio.h>
// int main(){
//     int unit , bill ,minimum_bill ;
//     scanf("%d",&unit);
//     if(unit<=100)
//     bill=unit*5;
//     if(unit<=200)
//     bill=(100*5)+(unit-100)*7;
//     if(unit>200)
//     bill=(100*5)+(unit-100)*7+(unit-200)*10;
//     bill+=50;
//     if(minimum_bill<150)
//     minimum_bill=150;
//     printf("%d\n",bill);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int amt , delivery , discount , coupon , final;
//     scanf("%d %d",&amt, &coupon);
//     if(amt<500)
//     delivery=40;
//     if(coupon == 1)
//     discount=amt*10/100;
//     if(discount>100)
//     discount=100;
//     final=amt-discount+delivery;
//      printf("%d\n",final);
//      return 0;
// }
// #include<stdio.h>
// int main(){
//     int i=2;
//     for(;i<=20; i+=2 )
//     {
//         printf("%d\n",i);
      
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i, n;
//     int fact=1;
//     scanf("%d",&n);
//     for(i=1;i<n;i++){
//         fact=fact*i;
//     }
//     printf("%d\n",fact);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++){
//         if(i%2==0)
//         printf("\n%d",i);
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int a , c;
//     float b , d , pen , book;
//    scanf("%d %f %d %f",&a , &b , &c, &d);
//    pen=a*b;
//    book=c*d;
//    printf("%f",pen+book);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     float a , b , c , d , e ;
//     scanf("%f %f %f %f %f",&a , &b, &c, &d , &e);
//     printf("Total marks=%.2f\n",a+b+c+d+e);
//     printf("Average marks=%.2f\n",(a+b+c+d+e)/5);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int HRA , DA , gross , basic;
//     scanf("%d",&basic);
//     HRA=basic*20/100;
//     DA=basic*10/100;
//     gross=basic+HRA+DA;
//     printf("HRA=%d\n",HRA);
//     printf("DA=%d\n",DA);
//     printf("Gross salary=%d\n",gross);
//     return 0;
// }
//  
//    #include<stdio.h>
//  int main(){
//     int n;
//     scanf("%d",&n);
//     if(n>0){
//         printf("Positive");
//     }
//     else if(n==0){
//         printf("Zero");
//     }
//     else{
//         printf("Negative");
//     }
//  return 0;
// }

// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     if(n%2==0){
//         printf("Even");
//     }
//     else{
//         printf("Odd");
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int a, b , c;
//     scanf("%d %d %d",&a , &b, &c);
//     if(a>=b && a>=c){
//         printf("a is greater");
//     }
//     else if(b>=a && b>=c){
//         printf("b is greater");
//     }
//     else{
//         printf("c is greater");
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     if(n>90 && n<100){
//         printf("A");
//     }else if(n>80 && n<89){
//         printf("B");
//     }
//     else if(n>70 && n<79){
//         printf("C");
//     }
//     else if(n>60 && n<69){
//         printf("D");
//     }else if(n<60){
//         printf("Fail");
//     }
//     else{
//         printf("Invalid marks");
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//      int year;
//      scanf("%d",&year);

//      if(year%400==0 || year%4==0){
//         printf("Leap year");
//      }else{
//         printf("Not a leap year");
//      }
//      return 0;
// }

// #include<stdio.h>
// #include<ctype.h>
// int main(){
//     char ch;
//     scanf("%c",&ch);
//    if(isupper(ch)){
//     printf("Uppercase");
//    }
//    else if(islower(ch)){
//     printf("Lowercase");
//    }else if(isdigit(ch)){
//     printf("Digit");
//    }else{
//     printf("special character");
//    }
//    return 0;
// }

// #include<stdio.h>
// int main(){
//     int a , b, c;
//     scanf("%d %d %d",&a , &b , &c);
//     if(a>0 && b>0 && c>0 && a+b+c==180){
//         if(a<90 && b<0 && c<90){
//             printf("Acute Triangle");
//         }
//         else if(a==90 || b==90 || c==90){
//             printf("Right Triangle");
//         }else{
//             printf("Obtuse Triangle");
//         }
//         }
//         else{
//             printf("Invalid Triangle");
//     }
//     return 0;
// }  

// #include<stdio.h>
// int main(){
//     int amt , delivery , discount , coupon , final;
//     scanf("%d %d" ,&amt , &coupon);
//     if(amt<500){
//         delivery=40;
//     }else if(coupon == 1){
//         discount=amt*10/100;
//     }else if(discount>100){
//         discount=100;
//     }
//     final=amt-discount+delivery;
//     printf("%d",final);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int hour , fee , discount , final;
//     scanf("%d",&hour);
//     if(hour<2){
//         fee=hour*30;
//     }else if(hour>2){
//         fee=30*2 + (hour-2)*50;
//     }else if(fee>500){
//         discount=fee*10/100;
//     }else if(fee>30){
//         fee=30;
//     }
   
// #include<stdio.h>
// int main(){
//     int i ,j , n;
//     scanf("%d",&n);
//     for(i=0;i<n;i++){
//         for(j=0;j<n;j++){
//             if(i==1|| i==n||j==1||j==n){
//                 printf("*");
//             }else{
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }
//     return 0;
// }

#include<stdio.h>
int main(){
    int i , j , n;
    scanf("%d",&n);
    for(i=1 ; i<=n ; i++){
        for(j=1 ; j<n-i ; j++){
            printf(" ");
        }
        for(j=1 ; j>=1 ; j--){
            printf("%d",j);
        }
        for(j=2 ; j<=i ; j++){
            printf("%d",j);
        }
        printf("\n");
    }
    return 0;
}