// #include<stdio.h>
//  void greet(){                Creates a function
    // printf("Hello world");    prints the message
//  }
// int main(){
// greet();                      calls the function
// return 0;
// }

#include<stdio.h>
void add(){
    int a = 5 , b = 10;
    printf("%d\n",a+b);
}
int main(){
    add();
    return 0;
}