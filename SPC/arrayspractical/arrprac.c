// #include<stdio.h>
// int main(){
//     int i , n;
//     scanf("%d",&n);
//     int arr[n];

//     for(i=0 ; i<n ; i++){
//         scanf("%d", &arr[i]);
//     }
//     int max1=arr[0];
//     int max2=-999999;
//     for(i=0 ; i<n ; i++){
//         if(arr[i] > max1){
//             max2=max1;
//             max1=arr[i];
//         }else if(arr[i] > max2 && arr[i] != 0){
//             max2=arr[i];
//         }
//     }
//    if(max2 == -999999){
//     printf("Not Possible");
//    }else{
//     printf("%d",max2);
//    }
//     return 0;
// }
// #include<stdio.h>
// int main(){
//     int i , n , j , k;
//     scanf("%d",&n);
//     int arr[n];
//     for(i=0 ; i<n ; i++){
//         scanf("%d",&arr[i]);
//     }
//     for(i=0 ; i<n ; i++){
//         for(j=i+1 ; j<n ; j++){

//             if(arr[i] == arr[j]){
//                 for(k=j ; k<n-1 ; k++){
//                     arr[k]=  arr[k+1];
//                 }
//                 n--;
//                 j--;
//             }
//         }
//     }
//     printf("%d\n",n);
//     for(i=0 ; i<n ; i++){
//     printf("%d " , arr[i]);
//     }
//     return 0;
// }
