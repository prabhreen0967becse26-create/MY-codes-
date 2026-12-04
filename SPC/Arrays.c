// #include<stdio.h>
// int main(){
//     int n;
//     int s[20];
//     printf("Enter the element of array: ");
//     scanf("%d",&n);

//     for(int i=0;i<n;i++){
//         scanf("%d",&s[i]);
//     }
//     printf("\nArray elements are: ");
//     for(int i=0;i<n;i++){
//         printf("%d ",s[i]);
//     }
//     printf("s[3] is: %d\n",s[3]);

//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int score[5]={22,44,55,66,77};
//     for(int i=0;i<5;i++){
//         printf("%d ",score[i]);
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n , i , count=0 , sum=0 ;
//     float average;
//     int s[100];
//     printf("Total number of students: ");
//     scanf("%d",&n);
//     for(i=0 ; i<n ; i++){
//         scanf("%d" , &s[i]);
//         if(s[i] >= 40){
//             count++;
//         }
//         sum = sum+s[i];
//     }
//     average = sum/n;
//     printf("%d\n",count);
//     printf("%d\n",sum);
//     printf("%.2f\n",average);

//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n , i , large=0 , small=100 ;
//     int s[100];
//     printf("Total number: ");
//     scanf("%d",&n);
//     for(i=0;i<n;i++){
//         scanf("%d",&s[i]);
//         if(large<s[i]){
//             large=s[i];
//         }else if(small>s[i]){
//             small=s[i];
//         }
//     }
//     printf("%d %d",small , large);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n , i , q , updated;
//     int s[n];
//     printf("%d",&n);
//     for(i=0;i<n;i++){
//         scanf("%d",&s[i]);
//     }
//     scanf("%d",&q);
//     scanf("%d",&updated);
//     s[q - 1] = updated;

//     for(i=0;i<n;i++){
//         printf("%d\n",s[i]);
//     }

//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i , n, pos;
//    scanf("%d",&n);
//     int s[n];

//     for(i=0 ; i<n ; i++){
//         scanf("%d",&s[i]);
//     }
//     scanf("%d",&pos);
//     for(i=0 ; i<n ; i++){
//         if(s[i]!= s[pos-1]){
//             printf("%d\n",s[i]);
//         }
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int n , i , pos , upd;
//     int marks[20];
//     scanf("%d",&n);
//     for(i=0;i<n;i++){
//         scanf("%d",&marks[i]);
//     }
//     for(i=0;i<n;i++){
//         printf("%d",marks[i]);
//     }
//     printf("/n enter position");
//     scanf("%d",&pos);
//     for(i=pos-1;i<n;i++){
//         marks[i]=marks[i+1];
//         n--;
//     }
//     printf("%d",marks[i]);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i , n , new , pos;
//     int s[100];
//     scanf("%d",&n);
//     // all players jersey no.
//     for(i=0;i<n;i++){
//         scanf("%d",&s[i]);
//     }
//      // new players jersey no.
//   scanf("%d",&new);
//    // add position
//    scanf("%d",&pos);

//        // element shifting to right
//     for(i=n;i>=pos;i--){
//         s[i]=s[i-1];
//     }
//     // insert new jersey no
//     s[pos-1]=new;
//     // display the updated array
//     for(i=0;i<=n;i++){
//         printf("%d ",s[i]);
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i , n, s[n] , q;
//     scanf("%d",&n);
//     for(i=0;i<n;i++){
//         scanf("%d",&s[i]);
//     }
//     scanf("%d",&q);
//     for(i=0;i<n;i++){
//         if(s[i]=q){
//             s[i]=s[i+1];
//             printf("%d",s[i]);
//             printf("Found");
// break;
//         }
//     }
//      if(s[i]!=q){
//             printf("Not Found");
//         }
//     return 0;
// }

// ascending order
// #include<stdio.h>
// int main(){
//     int i , n , high , j;
//     scanf("%d",&n);
//     int s[n];
//     for(i=0 ; i<n ; i++){
//         scanf("%d",&s[i]);
//     }
//     for(i=0 ; i<n ; i++){
//         for(j=i+1 ; j<n ; j++){ //cheack every element afte the i loop //using j=i+1 because array start from 0
//             if(s[i]>s[j]){ //compare if the element is larger
//                 high=s[i]; //puts the value
//                 s[i]=s[j]; //copies the value and puts the smaller in i
//                 s[j]=high;  //places the larger value in j
//             }
//         }
//     }
// for(i=0 ; i<n ; i++){
//     printf("%d ",s[i]);
// }
// return 0;
// }

//  decsending order
// #include<stdio.h>
// int main(){
//     int i , n , high , j;
//     scanf("%d",&n);
//     int s[n];
//     for(i=0 ; i<n ; i++){
//         scanf("%d",&s[i]);
//     }
//     for(i=0 ; i<n ; i++){
//         for(j=i+1 ; j<n ; j++){
//             if(s[i]<s[j]){
//                 high=s[i];
//                 s[i]=s[j];
//                 s[j]=high;
//             }
//         }
//     }
// for(i=0 ; i<n ; i++){
//     printf("%d ",s[i]);
// }
// return 0;
// }

// Finding number using binary
// #include<stdio.h>
// int main(){
//     int i , n, value , mid , low=0 , high = n-1;
//     scanf("%d",&n);
//     int s[n];
//     for(i=0 ; i<n; i++){
//         scanf("%d",&s[i]);
//     }
//    printf("\n Enter the value to search");
//    while(low<=high){
//     mid=(low+high)/2;
//     if(s[mid]==value){
//         printf("\nFound");
//         return 0;
//     }
//     if(s[mid]>value){
//         high=mid-1;
//     }
//    }
//    printf("\nNot found");
//    return 0;
// }

// 2D array

// #include<stdio.h>
// int main(){
//     int ar[5][5];
//     for(int i=0 ; i<5 ; i++){
//         for(int j=0 ; j<5 ; j++){
//             scanf("%d",&ar[i][j]);
//         }
//     }
//     for(int i=0 ; i<5 ; i++){
//         for(int j=0 ; j<5 ; j++){
//             printf("%d ",ar[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// } print in matrices form

// #include<stdio.h>
// int main(){
//     int i , j , m ,n , a , b;
//     scanf("%d %d" , &m, &n);
//     scanf("%d %d",&a , &b);
//     int ar[m][n];
//     int s[a][b];
//     for(i=0 ; i<m ; i++){
//         for(j=0 ; j<n ; j++){
//             scanf("%d" , &ar[i][j]);
//         }
//     }
//     for(i=0 ; i<a ; i++){
//         for(j=0 ; j<b ; j++){
//             scanf("%d",&s[i][j]);
//         }
//         printf("\n");
//     }
//    printf("Matrix=1\n");
//    for(i=0 ; i<m ; i++){
//     for(j=0 ; j<n ; j++){
//         printf("%d",ar[i][j]);
//     }
//     printf("\n");
//   }
//   printf("Matrix=2\n");
//   for(i=0 ; i<a ; i++){
//     for(j=0 ; j<b ; j++){
//         printf("%d",s[i][j]);
//     }
//     printf("\n");
//   }
//     return 0;
// } printing 2 matrices

// #include<stdio.h>
// int main(){
//     int i , j , n , m , a , b;
//     scanf("%d %d" , &n , &m);
//     scanf("%d %d" , &a , &b);
//     int ar[n][m];
//     int s[a][b];
//     for(i=0 ; i<n ; i++){
//         for(j=0 ; j<m ; j++){
//             scanf("%d",&ar[i][j]);
//         }
//     }
//     for(i=0 ; i<a ; i++){
//         for(j=0 ; j<b ; j++){
//             scanf("%d" , &s[i][j]);
//         }
//     }
//     if(n!=a || m!=b){
//         printf("Matrices cannot be added\n");
//         return 0;
//     }

//     for(i=0 ; i<n ; i++){
//         for(j=0 ; j<m ; j++){
//             printf(" Final Value= %d", ar[i][j]+s[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }Addition

// #include<stdio.h>
// int main(){
//    int i , j , k , r1 , r2, c1 , c2 , r3 , c3;
//    scanf("%d %d" , &r1 , &r2);
//    scanf("%d %d" , &c1 , &c2);
//    int arr[r1][c1];
//    int s[r2][c2];
//    int result[r3][c3];
//    for(i=0;i<r1;i++){
//     for(j=0 ; j<c1 ; j++){
//         scanf("%d" , &arr[i][j]);
//     }
//    }
//    for(i=0 ; i<r2 ; i++){
//     for(j=0 ; j<c2 ; j++){
//         scanf("%d" , &s[i][j]);
//     }
//    }
//    for(i=0 ; i<r2 ; i++){
//     for(j=0 ; j<c2 ; j++){
//         result[i][j]=0;
//         for(k=0 ; k<c1 ; k++){
//         result[i][j]+=arr[i][j]*s[i][j];
//         }
//     }
//    }
//     for (int i = 0; i < r1; i++) {
//         for (int j = 0; j < c2; j++) {
//             printf("%d\t", result[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }multiplying matrix

// #include<stdio.h>
// int main(){
//     int r1 , c1 , i , j , topper=0;
//     scanf("%d %d" , &r1 , &c1);
//     int arr[r1][c1];

//     for(i=0;i<r1;i++){
//         for(j=0;j<c1;j++){
//             scanf("%d",&arr[i][j]);
//         }
//     }
//     for(i=0 ; i<r1 ; i++){
//         int total=0;
//         for(j=0;j<c1;j++){
//             total=total+arr[i][j];
//             if(total>topper){
//                 topper=i;
//             }
//        }
//          printf("student total marks=%d\n",total);
//     }
//     printf("Topper student=%d\n",i);
//     for(j=0;j<c1;j++){
//         int peak=0;
//         float average = 0;
//         for(i=0 ; i<r1 ; i++){
//             peak=peak+arr[i][j];
//         }
//         average = (float) peak / r1;
//         printf("subject average=%.2f\n",average);
//     }
//     return 0;
// }student question of average marks and topper and total marks of each student

// #include<stdio.h>
// int main(){
//     int i , j , r , c;
//      int booked=0;
//      int available=0;
//     scanf("%d %d",&r , &c);
//     int arr[r][c];
//      for(i=0 ; i<r ; i++){
//         for(j=0 ; j<c ; j++){
//             scanf("%d",&arr[i][j]);
//         }
//      }
//      for(i=0 ; i<r ; i++){
//         for(j=0 ; j<c ; j++){

//             if(arr[i][j]==1){
//                 booked++;
//             }else{

//                 available++;
//             }
//         }
//      }
//      printf("Booked Seats=%d\n",booked);
//      printf("Available seats=%d\n",available);
//      int r1 , c1;
//      scanf("%d %d",&r1 , &c1);

//         if(arr[r1-1][c1-1]==0){
//             arr[r1-1][c1-1]=1;
//         }
//         printf("Seats booked succesfully\n");

//      for(i=0 ; i<r ; i++){
//         for(j=0 ; j<c ; j++){
//             printf("%d ",arr[i][j]);
//         }
//         printf("\n");
//      }
//      return 0;
// }booking seats cinema and updating it accordingly

// #include<stdio.h>
// int main(){
//     int i , j, r , c , a=1;
//     scanf("%d %d",&r , &c);
//     int arr[r][c];
//     for(i=0 ; i<r ; i++){
//         for(j=0 ; j<c ; j++){
//             scanf("%d",&arr[i][j]);
//         }
//     }
//     for(i=0 ; i<r ; i++){
//          int total=0;
//          int peak=0;
//         for(j=0 ; j<c ; j++){
//            total=total+arr[i][j];
//            if(total>peak){
//             peak=i;
//            }
//         }
//         printf("Total sales= %d\n",total);
//     }
//     printf("Best selling product=%d\n",i);
//     for(j=0 ; j<c ; j++){
//         int column=0;
//         int valley=0;
//         for(i=0 ; i<r ; i++){
//             column=column+arr[i][j];
//             if(column>valley){
//                 valley=j;
//             }
//         }
//         printf("Day %d Total sales: %d\n", a, column);
//         a++;
//     }
//     printf("Highest sales day: %d\n",j);
//     return 0;
// }
// #include <stdio.h>
// int main()
// {
// int i , n  , min;
//     scanf("%d",&n);
//     int arr[n];
//     for(i=0 ; i<n ; i++){
//         scanf("%d", &arr[i]);
//     }
//     int max1=min;
//     int max2=min;
//     for(i=0 ; i<n ; i++){
//         if(arr[i] > max1){
//             max2=max1;
//             max1=arr[i];
//         }else if(arr[i]> max2 && arr[i] != max1){
//             max2=arr[i];
//         }
//     }
//     if(max2 == min){
//         printf("0\n");
//     }else {
//         printf("%d",max2);
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i , n , min=0;
//     scanf("%d",&n);
//     int arr[n];
//         for(i=0 ; i<n ; i++){
//         scanf("%d",&arr[i]);
//     }
//    int score1=min;
//    int score2=min;
//     for(i=0 ; i<n ; i++){
//         if(arr[i] > score1){
//             score2=score1;
//             score1=arr[i];
//         }else if(arr[i]>score2){
//             score2=arr[i];
//         }
//     }
//     if(score2==min){
//         printf("Not possible");
//     }else {
//         printf("%d",score2);
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int arr[5];
//     for(int i=0 ; i<5 ; i++){
//         scanf("%d",&arr[i]);
//     }
//     for(int i=0 ; i<5 ; i++){
//         printf("%d " , arr[i]);
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int arr[5];
//     int i , peak=0;
//     for(i=0 ; i<5 ; i++){
//         scanf("%d",&arr[i]);
//     }
//     for(i=0 ; i<5 ; i++){
//         peak=peak+arr[i];
//     }
//     printf("%d",peak);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i , n ;
//     scanf("%d" , &n);
//     int arr[n];
//     for(i=0 ; i<n ; i++){
//         scanf("%d", &arr[i]);
//     }
//     int max=arr[0];
//     for(i=0 ; i<n ; i++){
//         if(arr[i]>max){
//            max=arr[i];
//         }
//     }
//     printf("%d" , max);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i , n ;
//     scanf("%d",&n);
//     int arr[n];
//     for(i=0 ; i<n ; i++){
//         scanf("%d",&arr[i]);
//     }
//     int min=arr[0];
//     for(i=0 ; i<n ; i++){
//         if(arr[i]<min){
//             min=arr[i];
//         }
//     }
//     printf("%d\n", min);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i , n , even = 0 , odd = 0;
//     scanf("%d",&n);
//     int arr[n];
//     for(i=0 ; i<n ; i++){
//         scanf("%d",&arr[i]);
//     }
//     for(i=0 ; i<n ; i++){
//         if(arr[i]%2 == 0){
//             even++;
//         }else{
//             odd++;
//         }
//     }
//     printf("Even = %d\n" , even);
//     printf("Odd = %d\n", odd);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i , n ;
//     scanf("%d", &n);
//     int arr[n];
//     for(i=0 ; i<n ; i++){
//         scanf("%d",&arr[i]);
//     }
//     for(i=n-1 ; i>=0 ; i--){
//         printf("%d ", arr[i]);
//     }
//     return 0;
// }reverse the no.s

// #include<stdio.h>
// int main(){
//     int i, n , key , found=0;
//     scanf("%d",&n);
//     int arr[n];
//     for(i=0 ; i<n ; i++){
//         scanf("%d",&arr[i]);

//     }
//     scanf("%d",&key); //scanf of the no. we need to find
//     for(i=0 ; i<n ; i++){
//     if(arr[i]==key){
//         found=1;
//         break;
//     }
//     }
//     if(found==1){
//         printf("Found");
//     }else {
//         printf("Not found");
//     }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i , n , pos=0 , neg=0 , count=0;
//     scanf("%d",&n);
//     int arr[n];
//     for(i=0 ; i<n ; i++){
//         scanf("%d", &arr[i]);
//         if(arr[i]>0){
//             pos++;
//         }else if(arr[i]<0){
//             neg++;
//         }else{
//             count++;
//         }
//     }
//     printf("Positive= %d\n",pos);
//     printf("Negative= %d\n",neg);
//     printf("Zero= %d\n",count);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i , n , avg , sum=0;
//     scanf("%d", &n);
//     int arr[n];
//     for(i=0 ; i<n ; i++){
//         scanf("%d", &arr[i]);
//         sum=sum+arr[i];
//     }
//     avg=sum/n;
//     printf("%d",avg);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i , n;
//     scanf("%d",&n);
//     int arr[n];
//     for(i=0 ; i<n ; i++){
//         scanf("%d",&arr[i]);
//     }
//     int max1=arr[0];
//     int max2=arr[0];
//     for(i=0 ; i<n ; i++){
//         if(arr[i]>max1){
// max2=max1;
// max1=arr[i];
//         } else if(arr[i]>max2 && max1 != arr[i]){
//             max2=arr[i];
//         }
// }
// printf("%d",max2);
// return 0;
// }
// #include<stdio.h>
// int main(){
//     int i , n , temp;
//     scanf("%d",&n);
//     int arr[n];
// for(i=0 ; i<n ; i++){
//     scanf("%d",&arr[i]);
// }
// for(i=0 ; i<n/2 ; i++){
//     temp=arr[i];
//     arr[i]=arr[n-i-1];
//     arr[n-1-i]=temp;
// }
// for(i=0 ; i<n ; i++){
//     printf("%d",arr[i]);
// }
// return 0;
// }
// #include<stdio.h>
// int main(){
//     int i, n , count=0;
//     scanf("%d",&n);
//     int arr[n];
//     for(i=0 ; i<n ; i++){
//         scanf("%d",&arr[i]);
//     }
//     int num;
//     scanf("%d",&num);
//     for(i=0 ; i<n ; i++){
//         if(arr[i]==num){
//             count++;
//         }
//     }
//     printf("%d",count);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i , n , even=0 , odd=0;
//     scanf("%d",&n);
//     int arr[n];
//     for(i=0 ; i<n ; i++){
//         scanf("%d",&arr[i]);
//     }
//     for(i=0 ; i<n ; i++){
//         if(arr[i] %2==0){
//             even=even+arr[i];
//         }else if(arr[i]%2 !=0){
//             odd=odd+arr[i];
//         }
//     }
//     printf("Even sum= %d\n",even);
//     printf("Odd sum= %d\n",odd);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i , n ;
//     scanf("%d",&n);
//     int arr[n];
//     for(i=0 ; i<n ; i++){
//         scanf("%d",&arr[i]);
//     }
//     int small1=arr[0];
//     int small2=9999999;
//     for(i=0 ; i<n ; i++){
//         if(arr[i]<small1){
//             small2=small1;
//             small1=arr[i];
//         }else if(arr[i]<small2){
//             small2=arr[i];
//         }
//     }
//     printf("%d",small2);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i , n;
//     scanf("%d",&n);
//     int arr[n];
//     for(i=0 ; i<n ; i++){
//         scanf("%d",&arr[i]);
//     }
//     int max1=arr[0];
//     int max2=-999999;
//     for(i=0 ; i<n ; i++){
//         if(arr[i]>max1){
//             max2=max1;
//             max1=arr[i];
//         }else if(arr[i]>max2 && arr[i] != max1){
//             max2=arr[i];
//         }
//     }
//     printf("%d",max2);
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i , n , j;
//     scanf("%d",&n);
//     int arr[n];
//     for(i=0 ; i<n ; i++){
//         scanf("%d",&arr[i]);
//     }
//     for(i=0 ; i<n ; i++){
//         for(j=i+1 ; j<n ; j++){
//             if(arr[i] == arr[j]){
//                 printf("%d ",arr[i]);
//             }
//         }
//     }
//     return 0;
// }
// #include <stdio.h>
// int main()
// {
//     int i, n, j, k;
//     scanf("%d", &n);
//     int arr[n];
//     for (i = 0; i < n; i++)
//     {
//         scanf("%d", &arr[i]);
//     }
//     for (i = 0; i < n; i++)
//     {
//         for (j = i + 1; j < n; j++)
//         {
//             if (arr[i] == arr[j])
//             {
//                 for (k = j; k < n - 1; k++)
//                 {
//                     arr[k] = arr[k + 1];
//                 }
//                 n--;
//                 j--;
//             }
//         }
//     }
//     for(i=0 ; i<n ; i++){
//     printf("%d ",arr[i]);
//     }
//     return 0;
//     }
// #include<stdio.h>
// int main(){
//     int i , n;
//     scanf("%d",&n);
//     int arr[n];
//     for(i=0 ; i<n ; i++){
//     scanf("%d",&arr[i]);
//     }
//     int temp=arr[0];
//     for(i=0 ; i<n-1 ; i++){
//         arr[i]=arr[i+1];
//     }
//     arr[n-1]=temp;
//     for(i=0 ; i<n ; i++){
//         printf("%d ",arr[i]);
//     }
//     return 0;
// }
// #include <stdio.h>
// int main()
// {
//     int i, n;
//     scanf("%d", &n);
//     int arr[n];
//     for (i = 0; i < n; i++)
//     {
//         scanf("%d", &arr[i]);
//     }
//     int m, j;
//     scanf("%d", &m);
//     int s[m];
//     for (j = 0; j < m; j++)
//     {
//         scanf("%d", &s[j]);
//     }
//     int result[n + m];
//     int k = 0;
//     for (i = 0; i < n; i++)
//     {
//         result[k] = arr[i];
//         k++;
//     }
//     for (j = 0; j < n; j++)
//     {
//         result[k] = arr[j];
//         k++;
//     }
//     for (int k = 0; k < n + m; k++)
//     {
//         printf("%d ", result[k]);
//     }
//     return 0;
// }

// #include<stdio.h>
// int main(){
//     int i , n , found=0;
//     scanf("%d",&n);
//     int arr[n];
//     for(i=0 ; i<n ; i++){
//         scanf("%d",&arr[i]);
//     }
// int find;
//     scanf("%d", &find);
//     for(i=0 ; i<n ; i++){
//         if(arr[i] == find){
//                         printf("%d",i);
//                         found=1;
//                         break;
//         }else{
//             printf("Not found");
//         }
//     }
//     return 0;
// }
