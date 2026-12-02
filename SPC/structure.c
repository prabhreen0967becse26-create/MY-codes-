// #include<stdio.h>
// struct student
// {
//  int roll;
//  char name[50];
//  float marks;
// };
// int main(){
//     struct student s1={101 , "Pikachu" , 92.5};
//     printf("Roll N0: %d\n",s1.roll);
//     printf("Name: %s\n",s1.name);
//     printf("Marks: %.2f\n",s1.marks);
//     struct  student s2={102 , "bulbasuar" , 99.9};
//     printf("Roll no: %d\n" ,s2.roll);
//     printf("Name: %s\n" ,s2.name);
//     printf("Marks: %.2f\n" ,s2.marks);

//     return 0;
// }

// #include<stdio.h>
// struct student
// {
//     int roll;
//     char name[50];
//     float marks[3];
// };
// int main(){
//     struct student s1;
//     float  sum=0;
//     scanf("%d",&s1.roll);
//     scanf("%s",s1.name);
//     for(int i=0 ; i<3 ; i++){
//        scanf("%f",&s1.marks[i]);
//      sum=sum+s1.marks[i];
//     }
//    printf("Roll No : %d\n" ,s1.roll);
//    printf("Name : %s\n" , s1.name);
//    printf("Marks : %.2f\n", sum);
//    printf("Percentage: %.2f" , sum/3);
//    return 0;
// }

// #include<stdio.h>
// struct structure
// {
//     int id;
//     char name[20];
//     float salary;
// };
// int main(){
//     float HRA , DA , Gross;
//     struct structure s1;
//     scanf("%d" , &s1.id);
//     scanf("%s" , s1.name);
//     scanf("%f" , &s1.salary);
//     HRA=(20*s1.salary)/100;
//     DA=(10*s1.salary)/100;
//     Gross=HRA + DA +s1.salary;
//     printf("Employee ID: %d\n" , s1.id);
//     printf("Name : %s\n" , s1.name);
//     printf("Basic Salary : %2.f\n" , s1.salary);
//     printf("HRA : %.2f\n" ,HRA);
//     printf("DA : %.2f\n" , DA);
//     printf("Gross : %.2f\n" , Gross);
//     return 0;
// }
