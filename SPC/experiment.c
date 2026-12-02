// #include <stdio.h>
// int main()
// {
//     printf("Hello, World!\n");
//     return 0;
// }
// #include <stdio.h>
// int main()
// {
//     printf("Hello, C!\n");
//     return 0;
// }
// #include <stdio.h>

// #define LENGTH 10
// #define BREADTH 5

// int main()
// {
//     // LENGTH and BREADTH are defined using macros.

//     /* Calculate the area of a rectangle
//        using the defined constants. */
//     int area = LENGTH * BREADTH;

//     printf("Length = %d\n", LENGTH);
//     printf("Breadth = %d\n", BREADTH);
//     printf("Area of rectangle = %d\n", area);

//     return 0;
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

// #define PI 3.14

// int globalVar = 100;

// int main()
// {
//     int age = 18;
//     float marks = 85.5;
//     char grade = 'A';
//     const int MAX = 100;

//     printf("Integer value: %d\n", age);
//     printf("Float value: %.2f\n", marks);
//     printf("Character value: %c\n", grade);
//     printf("Constant value: %d\n", MAX);
//     printf("Value of PI: %.2f\n", PI);
//     printf("Global variable: %d\n", globalVar);

//     return 0;
// }
// #include <stdio.h>
// int main()
// {
//     int a = 10, b = 5;
//     float x = 12.5;
//     double y = 25.75;
//     char ch = 'A';

//     short int s = 20;
//     long int l = 100000L;
//     unsigned int u = 50;

//     printf("Size of int: %zu bytes\n", sizeof(a));
//     printf("Size of float: %zu bytes\n", sizeof(x));
//     printf("Size of double: %zu bytes\n", sizeof(y));
//     printf("Size of char: %zu byte\n", sizeof(ch));
//     printf("Size of short int: %zu bytes\n", sizeof(s));
//     printf("Size of long int: %zu bytes\n", sizeof(l));
//     printf("Size of unsigned int: %zu bytes\n", sizeof(u));

//     printf("\nArithmetic Operations:\n");
//     printf("Addition: %d\n", a + b);
//     printf("Subtraction: %d\n", a - b);
//     printf("Multiplication: %d\n", a * b);
//     printf("Division: %d\n", a / b);
//     printf("Remainder: %d\n", a % b);

//     printf("\nCharacter: %c\n", ch);
//     printf("Float value: %.2f\n", x);
//     printf("Double value: %.2f\n", y);
//     return 0;
// }
// #include <stdio.h>
// int main()
// {
//     int a = 10, b = 5;
//     int x = 10, y = 3;

//     printf("ARITHMETIC OPERATORS\n");
//     printf("Addition: %d\n", a + b);
//     printf("Subtraction: %d\n", a - b);
//     printf("Multiplication: %d\n", a * b);
//     printf("Division: %d\n", a / b);
//     printf("Modulus: %d\n", a % b);

//     printf("\nRELATIONAL OPERATORS\n");
//     printf("a > b: %d\n", a > b);
//     printf("a < b: %d\n", a < b);
//     printf("a == b: %d\n", a == b);
//     printf("a != b: %d\n", a != b);

//     printf("\nLOGICAL OPERATORS\n");
//     printf("(a > b) && (b > 0): %d\n", (a > b) && (b > 0));
//     printf("(a < b) || (b > 0): %d\n", (a < b) || (b > 0));
//     printf("!(a > b): %d\n", !(a > b));

//     printf("\nASSIGNMENT OPERATORS\n");
//     x = 10;
//     printf("Initial x: %d\n", x);
//     x += 5;
//     printf("After x += 5: %d\n", x);
//     x -= 3;
//     printf("After x -= 3: %d\n", x);
//     x *= 2;
//     printf("After x *= 2: %d\n", x);
//     x /= 4;
//     printf("After x /= 4: %d\n", x);

//     printf("\nINCREMENT AND DECREMENT OPERATORS\n");
//     x = 10;
//     printf("Initial x: %d\n", x);
//     printf("Post-increment: %d\n", x++);
//     printf("After post-increment: %d\n", x);
//     printf("Pre-increment: %d\n", ++x);
//     printf("Post-decrement: %d\n", x--);
//     printf("After post-decrement: %d\n", x);
//     printf("Pre-decrement: %d\n", --x);

//     printf("\nBITWISE OPERATORS\n");
//     printf("Bitwise AND: %d\n", a & b);
//     printf("Bitwise OR: %d\n", a | b);
//     printf("Bitwise XOR: %d\n", a ^ b);
//     printf("Left shift (a << 1): %d\n", a << 1);
//     printf("Right shift (a >> 1): %d\n", a >> 1);

//     return 0;
// }
// #include <stdio.h>
// int main()
// {
//     int a = 10, b = 25, c = 15;
//     int max;

//     float f = 12.75;
//     char ch = 'A';

//     max = (a > b) ? ((a > c) ? a : c)  : ((b > c) ? b : c);

//     printf("First number: %d\n", a);
//     printf("Second number: %d\n", b);
//     printf("Third number: %d\n", c);
//     printf("Maximum number: %d\n", max);

//     printf("\nType Casting:\n");

//     printf("Integer to float: %.2f\n", (float)a);
//     printf("Float to integer: %d\n", (int)f);
//     printf("Character to integer: %d\n", (int)ch);
//     printf("Integer to character: %c\n", (char)65);

//     return 0;
// }
// #include <stdio.h>
// #include <math.h>
// int main()
// {
//     float u, a, t, b, c, p;
//     float V, S, T, H;

//     printf("Enter values of u, a, t, b, c and p:\n");
//     scanf("%f %f %f %f %f %f", &u, &a, &t, &b, &c, &p);

//     V = u + a * t;
//     S = u * t + 0.5 * a * t * t;
//     T = 2 * a + sqrt(b) + 9 * c;
//     H = sqrt(b * b + p * p);

//     printf("V = %.2f\n", V);
//     printf("S = %.2f\n", S);
//     printf("T = %.2f\n", T);
//     printf("H = %.2f\n", H);

//     return 0;
// }
// #include<stdio.h>

// int main() {
//     int marks;
//     char grade;

//     printf("Enter your marks (0-100): ");
//     scanf("%d", &marks);

//     if (marks < 0 || marks > 100) {
//         printf("Invalid marks!\n");
//         return 0;
//     }

//     if (marks >= 90) {
//         grade = 'A';
//     }
//     else if (marks >= 80) {
//         grade = 'B';
//     }
//     else if (marks >= 70) {
//         grade = 'C';
//     }
//     else if (marks >= 60) {
//         grade = 'D';
//     }
//     else {
//         grade = 'F';
//     }

//     printf("Grade: %c\n", grade);

//     switch (grade) {
//         case 'A':
//             printf("Remark: Excellent!");
//             break;

//         case 'B':
//             printf("Remark: Very Good!");
//             break;

//         case 'C':
//             printf("Remark: Good!");
//             break;

//         case 'D':
//             printf("Remark: Needs Improvement.");
//             break;

//         case 'F':
//             printf("Remark: Fail.");
//             break;

//         default:
//             printf("Invalid grade.");
//     }

//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int n, i=1 , sum=0;
//     scanf("%d",&n);
//     printf("INPUT NO.=%d\n",n);
//     while(i<=n){
//         sum=sum+i;
//         i++;
//     }
//     printf("SUM=%d\n",sum);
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
// #include<stdio.h>
// int main(){
//     int n , last , rev=0 , i=0;
//     scanf("%d",&n);
//     while(n>0) {
//         last=n%10;
//         i++;
  
//        rev=rev*10+last;
//        n=n/10;

//     }
//     printf("Count=%d\n",i);
//     printf("Reverse=%d\n",rev);
//     return 0;
// }
#include<stdio.h>
int main(){
    printf("hello world");
    return 0;
}