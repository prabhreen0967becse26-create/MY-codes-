// #include<stdio.h>
// int main(){
//     int i;
//     for(i=1;i<21;i++){
//         if(i%3==0){
//             continue;
//         }
//         printf("%d\n",i);
//     }
//     return 0;
// }to print the values from 1-20 skipping the multiples of 3
// #include<stdio.h>
// int main(){
//     int i , n;
//     int flag=0;
//     scanf("%d",&n);
//        for(i=2;i<n;i++){
//         if(n%i==0){
//          flag=1;
//          break;
//         }
//     }
//         if(flag==1)
//         printf("not prime");
//         else{
//         printf("Prime");
//        }
//        return 0;
// }Question 1> Program to check whether its a prime no. or not

// #include<stdio.h>
// int main(){
//     int n , rem , original , reverse;
//     scanf("%d",&n);
//     original=n;
//     reverse=0;
  
//     while(n>0){
//         rem=n%10;
//         reverse=reverse*10 + rem;
//         n=n/10;
//     }
//     if(original== reverse){
//         printf("pallindrome");
//     }else{
//         printf("not pallindrome");
//     }
//     return 0;
// }
// Question 2> Check whether a no. is pallindrom or not
// #include <stdio.h>

// int main() {
//     int num, reversed_num = 0, remainder;
//     scanf("%d", &num);
//     while (num != 0) {
//         remainder = num % 10;         
//         reversed_num = reversed_num * 10 + remainder; 
//         num /= 10;                     
//     }

//     printf("%d\n", reversed_num);

//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i=1;
//     while(i<=5){
//         printf("%d\n",i);
//     }
//     return 0;
// }
// #include<stdio.h>
//  int main(){
//     int i;
//     for(i=1;i<=5;i++){
//         printf("Hello\n");
//     }
//     return 0;
//  }print hello 5 times

// #include<stdio.h>
// int main(){
//     int i;
//     for(i=1;i<=10;i++){
//         printf("%d\n",i);
//     }
//     return 0;
// }printf 1-10 using for loop

// #include<stdio.h>
// int main(){
//     int i=1;
//     while(i<=10){
//         printf("%d\n",i);
//         i++;
//     }
//     return 0;
// }using while loop

// #include<stdio.h>
// int main(){
//     int i;
//     for(i=10;i>=1;--i){
//         printf("%d\n",i);
//     }
//     return 0;
// }print 10-1 in reverse

// #include<stdio.h>
// int main (){
//     int i;
//     for(i=1;i<=19;i+=2){
//     printf("%d\n",i);
//     }
//     return 0;
// } print odd no's

// #include<stdio.h>
// int main(){
//     int i=5;
//     while(i<=50){
//         printf("%d\n",i);
//         i+=5;
//     }
//     return 0;
// }print the table of 5 using while loop

// #include<stdio.h>
// int main(){
//     int i=1;
//     int n;
//     scanf("%d",&n);
//     while(i<=n){
//         printf("%d\n",i);
//         i++;
//     }
//     return 0;
// }print no. 1-n

// #include<stdio.h>
// int main(){
//     int i;
//     int n=1;
//     scanf("%d",&i);
//     while(i>=n){
//         printf("%d\n",i);
//         --i;
//     }
//     return 0;
// }print n-1 using while loop

// #include<stdio.h>
// int main(){
//     int i=2;
//     int n;
//     scanf("%d",&n);
//     while(i<=n){
//         printf("%d\n",i);
//         i+=2;
//     }
//     return 0;
// }print even no's

// #include<stdio.h>
// int main(){
//     int i=1;
//     while(i<=19){
//         printf("%d\n",i);
//         i+=2;
//     }
//     return 0;
// }odd no's

// #include<stdio.h>
// int main(){
//     int i;
//     int n=1;
//     scanf("%d",&i);
//     while(i>=n){
//         printf("%d\n",i);
//         --i;
//     }
//     return 0;
// }numbers in reverse

// #include<stdio.h>
// int main(){
//     int i=3;
//     while(i<=15){
//         printf("%d\n",i);
//         i+=3;
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i=1;
//     int n;
//     int sum=0;
//     scanf("%d",&n);
//     while(i<=n){
//         i++;
//         sum +=i;
//        }
//        printf("%d\n",sum);
//     return 0;
// }print the sum

// #include<stdio.h>
// int main(){
//     int i=1;
//     int n=4;
//     while(i<=10){
//         printf("%d\n",n*i);
//         i++;
//     }
//     return 0;
// } multiplicatiion table

// #include<stdio.h>
// int main(){
//     int a , b;
//     scanf("%d %d",&a , &b);
//     while(a<=b){
//      printf("%d\n",a);
//        a++;
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i=2;
//     int n;
//     int sum=0;
//     scanf("%d",&n);
//     while(i<=n){
//         sum+=i;
//         i+=2;
//     }
//     printf("%d\n",sum);
// }summ of even numbers

// #include<stdio.h>
// int main(){
//     int n , count=0;
//     scanf("%d",&n);
//     while(n>0){
//         count++;
//         n=n/10;
//     }
//     printf("%d\n",count);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//   int n , last , sum=0;
//   scanf("%d",&n);
//   while(n>0){
//     last=n%10;
//     sum=sum+last;
//     n=n/10;
//   }
//   printf("%d\n",sum);
//   return 0;
// }sum of all the digits in a number

// #include<stdio.h>
// int main(){
//     int n , last , count=0;
//     scanf("%d",&n);
//     while(n>0){
//         last=n%10;
//         if(n%2==0){
//             count++;
//         }
//         n=n/10;
//     }
//     printf("%d\n",count);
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


// #include<stdio.h>
// int  main(){
// int a , b , power=1 , i=0;
//     scanf("%d %d",&a , &b);
//     while(b>i){
//         power=power*a;
//         i++;
//     }
//     printf("%d\n",power);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n , reverse=0 , last;
//     scanf("%d",&n);
//     while(n>0){
//         last=n%10;
//         reverse=reverse*10 + last;
//         n=n/10;
//     }
//     printf("%d",reverse);
//     return 0;
// }reverse a digit

// #include<stdio.h>
// int main(){
//     int n , i=0 , last;
//     scanf("%d",&n);
//     while(n>0){
//         last=n%10;
//         if(last%2==0){
//             i++;
//         }
//         n=n/10;
//     }
//     printf("%d\n",i);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i=0 ,n , last , sum=0;
//     scanf("%d",&n);
//     while(n>0){
//         last=n%10;
//         if(last%2==0){
//             sum=sum+last;
//             i++;
//         }
//         n=n/10;
//     }
//     printf("%d",sum);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n , i=0 , last , rev=0;
//     scanf("%d",&n);
//     while(n>0){
//         last=n%10;
//         rev=rev*10+last;
//         n=n/10;
//     }
//     printf("%d",rev);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n, i=0 , last;
//     scanf("%d",&n);
//     while(n>0){
//         last=n%10;
//         if(last%2!=0){
//             i++;
//         }
//         n=n/10;
//     }
//     printf("%d",i);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n , last , largest=0;
//     scanf("%d",&n);
//     while(n>0){
//         last=n%10;
//         if(last>largest){
//                 largest=last;
//             }
//         n=n/10;
//     }
//     printf("%d",largest);
//     return 0;
// }print the largest digit

// #include<stdio.h>
// int main(){
//     int n , last , small=9;
//     scanf("%d",&n);
//     while(n>0){
//         last=n%10;
//         if(last<small){
//             small=last;
//         }
//         n=n/10;
//     }
//     printf("%d",small);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n , last , i=0;
//     scanf("%d",&n);
//     while(n>0){
//         last=n%10;
//         if(last==3){
//          i++;
//         }
//         n=n/10;
//     }
//     printf("%d",i);
//     return 0;
// }count the no of 3 in the digit

// #include<stdio.h>
// int main(){
//     int pos=1 , sum=0 , n , last ;
//     scanf("%d",&n);
//     while(n>0){
//         last=n%10;
//         if(pos%2!=0){
//             sum=sum+last;
      
//         }
//               pos++;
//         n=n/10;
//     }
//     printf("%d",sum);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i=1 , n , count=0;
//     scanf("%d",&n);
//     while(i<=n){
//         if(i%2==0){
//             count++;
//         }
//        i++;
//     }
//     printf("%d\n",count);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i , n;
   
//     do{
//          scanf("%d",&n);
//          if(n!=0){
//  printf("%d ",n);
//          }
       
//     }while(n!=0);
       
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i=1 , n , fact=1;
//     scanf("%d",&n);
//     while(i<=n){
//         fact=fact*i;
//         i++;
//     }
//     printf("%d\n",fact);
//     return 0;
// }factorial of a question

// #include<stdio.h>
// int main(){
//     int a , b , i;
//     scanf("%d %d",&a , &b);
//     if(a<b){
//         i=a;
//     }else{
//         i=b;
//     }
//     while(i>0){

//     }
// }do it GCD of 2 numbers

// calculate the amrstrong
// #include<stdio.h>
// int main(){
//    int i , pass=0 , marks , average ,total_marks=0;
//    for(i=1;i<=5;i++){
//     scanf("%d",&marks);
//     if(marks>=35){
//         pass++;
//     }
//     total_marks=total_marks+marks;
//    }
//    average=total_marks/5;
//    printf("%d\n",average);
//    printf("%d\n",total_marks);
//    printf("%d\n",pass);
// }

// #include<stdio.h>
// int main(){
//     int i , left , join , capacity , rounds , total;
//     scanf("%d %d",&capacity , &rounds);
//     for(i=1;i<=rounds;i++){
//         scanf("%d %d",&left , &join);
//         total=capacity-left+join;
//     }
//     printf("%d\n",total);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int rem=0 , distance ;
//     scanf("%d",&distance);
//     while(distance>0){
//         distance=distance/2;
//         rem=rem+distance;
//     }
//     printf("%d",rem);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int N, status , count=0;
//     scanf("%d",&N);
//     for(int i=1;i<=N;i++){
//         scanf("%d",&status);
//         if(status==0){
//             count++;
//             break;
//         }
//     }
//     if(status!=0){
//         printf("fisrt failed position at%d\n",count);
//     }else{
//         printf("All login sucessfull");
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int total=0 , score;
//     do{
//         scanf("%d",&score);
//         if(score!=0){
//             total=total+score;
//         }
//     }while(score!=0);
//     printf("%d",total);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n , isPrime=1 , i;
//     scanf("%d",&n);
//     if(n<=1){
//         isPrime=0;
//     }else{
//         for(i=2;i<=n/2;i++){
//             if(n%i==0){
//                 isPrime=0;
//                 break;
//             }
//         }
//     }
//     if(isPrime){
//         printf("%d is Prime \n",n);
//     }else{
//         printf("No%d",n);
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i , j , n;
//     scanf("%d",n);
//     for(i=1;i<=n;i++){
//         for(j=1;j<=5;j++){
//             printf("%d ",i * j);
//             if(j<5){
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }
//     return 0;
    
// }
// #include<stdio.h>
// int main(){
//     int i , n , sum=0;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         sum=sum+i;
//     }
//     printf("%d\n",sum);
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
//         for(j=i;j>=1;j--){
//             printf("%d",j);
//         }
//         for(j=2;j<=i;j++){
//             printf("%d",j);
//         }
//         printf("\n");
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int peak=0 , current=0 , i, n ;
//     scanf("%d",&n);
//     for(i=0;i<=n;i++){
//         int off , on;
//         scanf("%d %d",&off, &on);
//         current=current+on-off;
//         if(current>peak){
//             peak=current;
//         }
//     }
//     printf("%d %d\n",peak , &peak , &current);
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
//             printf("%d",j);
//         }
//         for(j=i-1;j>=1;j--){
//             printf("%d",j);
//         }
//         printf("\n");
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n , i, rem , sum=0 , power , count=0 , original;
//     scanf("%d",&n);
//    original = n;
//    while(n>0){
//     count++;
//     n=n/10;
//    }
//    n=original;
//    while(n>0){
//     rem=n%10;
//     power=1;
//     for(i=1;i<=count;i++){
//         power=power*rem;
//     }
//     sum=sum+power;
//    }
//    if(sum == original)
//    printf("Armstrong");
//    else
//    printf("NO");
// return 0;
// }armstrong

// #include<stdio.h>
// int main(){
//     int n , i, a=0 , b=1 , c;
//     scanf("%d",&n);
//     for(i=1;i<=n;i++){
//         printf("%d",a);

//         c=a+b;
//         b=a;
//         b=c;
//     }
//     return 0; 
// }
// #include <stdio.h>
// /* Include other headers as needed */
// int main(){
//    int n , rev=0 , last , original;
//     scanf("%d",&n);
//     original=n;
//     while(n>0){
//         last=n%10;
//         rev=rev*10+last;
//         n=n/10;
       
//     }
//      if(original == rev){
//             printf("Equal\n");
//         }else{
//             printf("Not Equal\n");
//         }
//     return 0;
// }