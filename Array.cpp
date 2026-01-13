//Q1 find the traget element in a sorted array using binary search
// #include <iostream>
// using namespace std;
// bool cheaktraget(int arr[],int n,int traget){
//     for(int i =0 ; i<n;i++){
//         if(arr[i] == traget){
//             return true;
//         }
//     }
//     return false;
// }
// int main(){
//     int arr [] = {10,20,30,40,50};
//     int n = 5;
//     int traget = 60;
//     bool ans = cheaktraget(arr,n,traget);
//     if(ans == true){
//         cout << "taget is find : " << traget << endl; 
//     }
//     else{
//         cout << "traget is not found:  " << endl;
//     }
//     return 0;
// }
// Q2 find max number in array
// #include<iostream>
// #include<limits.h>
// using namespace std;

// int maxnumber(int arr[],int n){
//     int maxans = INT_MIN;
//     for(int i = 0;i<n;i++){
//         maxans = max(maxans,arr[i]);
//     }
//     return maxans;
// }
// int main(){
//     int arr [] = {10,30,76,34,55};
//     int n = 5;
//     int ans = maxnumber(arr,n);
//     cout << "max number is:  " << ans << endl;
//     return 0;
// }
// find min number
// #include<iostream>
// #include<limits.h>
// using namespace std;
// int findmin(int arr[],int n){
//     int minans = INT_MAX;
//     for(int i = 0;i<n;i++){
//         minans = min(minans,arr[i]);
//     }
//     return minans;
// }
// int main(){
//     int arr [] = {10,2,3,3,5,6,3,1,0};
//     int n = 9;
//     int ans = findmin(arr,n);
//     cout << "min number is:  " << ans << endl;
//     return 0;
// }

// Q3 count zero and one
// #include<iostream>
// using namespace std;
// int countoneandzero(int arr[],int n){
//     int zero = 0;
//     int one = 0;
//     for(int i = 0;i<n;i++){
//         int cuttentelement = arr[i];
//         if(cuttentelement == 0){
//             zero++; 
//         }
//         if(cuttentelement == 1){
//             one++;
//         }
//     }
//     cout << "zero count: " << zero << endl;
//     cout << "one count : " << one << endl;
// }
// int main(){
//     int arr [] = {1,0,2,0,3,1,1,0};
//     int n = 8;
//     countoneandzero(arr,n);
//     return 0;
// }
//  Q4 erstream printing
// #include<iostream>
// using namespace std;
// void printing(int arr[],int n){
//     int i = 0;
//     int j = n-1;
//     while(i <= j){
//         cout << arr[i] << " ";
//         i++;
//         if(j >i){
//             cout << arr[j] << " ";
//             j--;
//         }
//     }

// }
// int main(){
//     int arr [] = {10,20,30,40,50};
//     int n = 5;
//     printing(arr,n);
//     return 0;
// }
// Q5 swap to number
// #include<iostream>
// #include<algorithm>
// using namespace std;
// int main(){
//     int a = 5;
//     int b= 6;
//     cout << "befor swap: " << a << " " << b << endl;
//     swap(a,b);
//     cout<< "after swap:  " << a << " " << b << endl;
//     return 0;
// }
// Q6 find qunuce number 
// #include<iostream>
// using namespace std;
// int findqueny(int arr[],int n){
//     int ans = 0;
//     for(int i = 0;i<n;i++){
//         ans = ans  ^ arr[i];
//     }
//     return ans;
// }
// int main(){
//     int arr[] = {40,40,10,20,20};
//     int n = 5;
//     int ans = findqueny(arr,n);
//     cout << "qunuce number is: " << ans << endl;
//     return 0;
// }
//Q7 sorting in arr 0 to 1
// #include<iostream>
// #include<algorithm>
// using namespace std;
// void sorthzeoransone(int arr[],int n){
//     int zerocount = 0;
//     int onecount = 0;
//     for(int i = 0;i<n;i++){
//         int current = arr[i];
//         if(current == 0){
//             zerocount++;
//         }
//         if(current == 1){
//             onecount++;
//         }
//     }
//     fill(arr, arr+ zerocount, 0);
//     fill(arr+zerocount,arr+n,1);
// }
// int main(){
//     int arr[] = {1,0,0,1,0,0};
//     int n = 6;
//     sorthzeoransone(arr,n);
//     for(int i = 0;i<n;i++){
//         cout << arr[i] << " ";
//     }
//     return 0;
// }
// Q8pair printing
// #include<iostream>
// using namespace std;
//  void printpair(int arr[],int n){
//     for(int i = 0;i<n;i++){
//         for(int j = 0;j<n;j++){
//             cout << "pair is: " << arr[i] << " " << arr[j] << endl; 
//         }
//     }
//  }
//  int main(){
//     int arr[] = {10,20,30,40};
//     int n = 4;
//     printpair(arr,n);
//     return 0;
//  }
// Q9find the traget of two sum array
// #include<iostream>
// using namespace std;
// bool cheksum(int arr[],int n,int traget){
//     for(int i = 0;i<n;i++){
//         for(int j = 0;j<n;j++){
//             if(arr[i] + arr[j] == traget){
//                 return true;
//             }
//         }
        
//     }
//     return false;
// }
// int main(){
//     int arr[] = {10,30,40,70};
//     int n = 4;
//     int traget = 70;
//     int ans = cheksum(arr,n,traget);
//     if(ans == true){
//         cout << "traget is find: " << endl;
//     }
//     else{
//         cout << "traget is not find: " << endl;
//     }
//     return 0;
// }
// Q10sum of two arr in different pair;
// #include<iostream>
// #include<limits.h>
// using namespace std;
// void chektraget(int arr[],int n,int traget,int ans[2]){
//     for(int i = 0;i<n;i++){
//         for(int j = 0;j<n;j++){
//             if(arr[i]+arr[j] == traget){
//                 ans[0] = arr[i];
//                 ans[1] = arr[j];
//                 return ;
//             }
//         }
//     }
//     return;
// } 
// int main(){
//     int arr[] = {10,20,30,40,50};
//     int n = 5;
//     int ans[2] = {INT_MIN ,INT_MAX};
//     int traget = 30;
//     chektraget(arr,n,traget,ans);
//     cout << "ans0:  " << ans[0] << "  arr1  " << ans[1] << endl;
// }
// Q11 cheak traget from pair
// #include<iostream>
// using namespace std;
// void cheksum(int arr[], int n ,int traget){
//     for(int i = 0;i<n;i++){
//         for(int j = 0;j<n;j++){
//             if(arr[i]+arr[j] == traget){
//                 cout << arr[i] << " " << arr[j] <<endl;
//             }
//         }
//     }
// }
// int main(){
//     int arr[] = {10,20,30,40,50};
//     int n = 5;
//     int traget = 50;
//     cheksum(arr,n,traget);
//     return 0;
// }
// 2D ARRAY->>>>>>>>
// Q12 find traget form 2d arrat
// #include<iostream>
// using namespace std;
// bool findtragt(int arr[][3],int n,int m,int traget){
//     for(int i = 0;i<n;i++){
//         for(int j = 0;j<m;j++){
//             if(arr[i][j] == traget){
//                 return true;
//             }
//         }
//     }
//     return false;
// }
// int main(){
//     int arr[3][3] = {
//                {3, 4 , 5 },
//                {12,34,56,},
//                { 34 ,66,47 },
//     };
//     int n = 3;
//     int m = 3;
//     int traget = 47;
//     bool ans = findtragt(arr,n,m,traget);
//     if(ans == true){
//         cout << "traget is find: ";
//     }else{
//         cout << "not found: ";
//     }
//   return 0;
// }
// 13Q find min number in 2D 
// #include<iostream>
// #include<limits.h>
// using namespace std;
// int finminnumb(int arr[][3],int n,int m){
//     int minans = INT_MAX;
//     for(int i = 0;i<n;i++){
//         for(int j = 0;j<m;j++){
//             minans = min(arr[i][j],minans);
//         }
//     }
//     return minans;
// }
// int main(){
//     int arr[][3] = {
//         {10,20,30},
//         {1,0,-1},
//         {2,5,7},
//     };
//     int m = 3;
//     int n = 3;
//     int ans = finminnumb(arr,n,m);
//     cout << "min number is:  " << ans << endl;
//     return 0;
// }
// Q14 row sum in 2D array
// #include<iostream>
// using namespace std;
// void sumofclo(int arr[][4],int n,int m){
//     int sum = 0;
//     for(int i = 0;i<n;i++){
//         for(int j = 0;j<m;j++){
//             sum = sum + arr[i][j];
//         }
//         cout << "total sum is:  " << sum << endl;
//         sum = 0;
//     }
// }
// int main(){
//     int arr[][4] = {
//         {10,20,30,7},
//         {20,30,40,9},
//         {30,40,50,5},
//     };
//     int n = 3;
//     int m = 4;
//     sumofclo(arr,n,m);
//     return 0;
// }
//Q15 clo sum 
// #include<iostream>
// using namespace std;
// void sumofrow(int arr[][3],int n,int m){
//     for(int i = 0;i<m;i++){
//         int sum = 0;
//         for(int j = 0;j<n;j++){
//             sum = sum+ arr[j][i];
//         }
//         cout << "clo sum is: " << sum <<endl;
//         sum = 0;
//     }
// }
// int main(){
//     int arr[][3] ={
//         {10,20,30},
//         {40,50,60},
//         {70,80,90},
//     };
//     int n = 3;
//     int m = 3;
//     sumofrow(arr,n,m);
//     return 0;

// }
// 16Qdigal printing
// #include<iostream>
// using namespace std;
// void printdigal(int arr[][3],int n,int m){
//     int sum = 0;
//     for(int i = 0;i<n;i++){
//         sum = sum+arr[i][i];
//     }
//     cout << " sum is:  " << sum << endl;
//     sum = 0;
// }
// int main(){
//     int arr[][3]{
//         {10,20,30},
//         {40,50,60},
//         {70,80,90},
//     };
//     int n = 3;
//     int m = 3;
//     printdigal(arr,n,m);
//     return 0;
// }
// //  17 Q trasfior of matrixl
// // #include<iostream>
// // using namespace std;
// // void trsfore(int arr[][3],int n,int m){
// //     int ans [100][100] = {0};
// //     for(int i = 0;i<n;i++){
// //         for(int j = 0;j<m;j++){
// //             ans[j][i] = arr[i][j];
// //         }
// //     }
//     for(int i = 0;i<m;i++){
//         for(int j = 0;j<n;j++){
//             cout << ans[i][j] << " ";
//         }
//             cout << endl;

//     }
// }
// int main(){
//     int arr[][3] = {
//         {10,20,30},
//         {80,90,100},
//         {40,50,60},

//     };
//     int n = 3;
//     int m = 3;
//     trsfore(arr,n,m);
//     return 0;
// }
// ye tak yada hai thik hai --->>>
//  Q 18 swap of 2d 
// #include<iostream>
// using namespace std;
// void swapof(int arr[][3],int n,int m){
//     for(int i = 0;i<n;i++){
//         for(int j = 0;j<m;j++){
//             swap(arr[i][j],arr[j][i]);
//         }
//     }
//     for(int i = 0;i<n;i++){
//         for(int j = i+1;j<m;j++){
//             cout << arr[i][j]  << " ";
//         }
//         cout << endl;
//     }
// }
// int main(){
//     int arr[][3] = {
//         {10,20,30},
//         {100,30,2},
//         {50,60,70},
//     };
//     int n = 3;
//     int m = 3;
//     swapof(arr,n,m);
//     return 0;
// }


// Q19 find pirot index
// #include<iostream>
// using namespace std;
// int finproit(int arr[],int n){
//     int totlesum = 0;
//     for(int i = 0;i<n;i++){
//        totlesum += arr[i];
//     }
//     int leftsum = 0;
//     for(int i = 0;i<n;i++){
//         int rightsum = totlesum - leftsum -arr[i];
//         if(leftsum == rightsum)
//         return i;
//         leftsum += arr[i];
//     }
//     return -1;
// }
// int main(){
//     int arr[] = {1, 7, 3, 6, 5, 6};
//     int n = sizeof(arr) / sizeof(arr[0]);
//   cout << "pirot index is: " << finproit(arr,n) << endl;
//   return 0;
// }

// Q20 missing number
// #include<iostream>
// using namespace std;
// int missingnumber(int arr[],int n){
//     int expact = n *(n+1)/2;
//     int actul = 0;
//     for(int i = 0;i<n;i++){
//         actul += arr[i];
//     }
//     return expact - actul;
// }
// int main(){
//    int arr[] = {0, 1, 3, 4};
//     int n = sizeof(arr)/ sizeof(arr[0]);
//     cout << "missing number is: " << missingnumber(arr,n);
//     return 0;
// }

// Q 21 remove duplicates from sorted array
// #include<iostream>
// using namespace std;
// int removedul(int arr[],int n){
//     if(n == 0) return 0;
//     int i = 0;
//     for(int j = 1; j<n;j++){
//         if(arr[j] != arr[i]){
//             i++;
//             arr[i] = arr[j];
//         }
//     }
//     return i+1;
// }
// int main(){
//     int arr [] = {1,1,2,3,4,4};
//     int n = sizeof(arr)/ sizeof(arr[0]);
//     int k = removedul(arr,n);
//    cout << "Number of unique elements: " << k << endl;
//     cout << "Array after removing duplicates: ";
//    for(int i = 0;i<k;i++){
//     cout << arr[i] << " ";
//    }
//    return 0;
// }
//  22 maxumu sub array// ek bar vido dhekha na hai iskka;
// #include<iostream>
// #include<limits.h>
// using namespace std;
// int findmax(int arr[],int n,int k){
//     int sum = 0;
//     for(int i = 0;i<k;i++){
//         sum += arr[i];
//     }
//     int maxsum = sum;
//     for(int i = k;i<n;i++){
//         sum += arr[i] - arr[i-k];
//         maxsum = max(maxsum,sum);
//     }
//     return (double) maxsum/k;
// }
// int main(){
//     int arr [] = {1, 12, -5, -6, 50, 3};
//     int n = 6;
//     int k = 4;
//     cout << "maxsumArray is: "<< findmax(arr,n,k);
//     return 0;
// }

//  23 sort colar
// #include<iostream>
// #include<algorithm>
// using namespace std;
// void sortclor(int arr[],int n){
//     int low = 0,mid = 0;
//     int high = n-1;
//     while(mid <= high){
//     if(arr[mid] == 0){
//         swap(arr[low],arr[mid]);
//         low++;
//         mid++;
//     }
//     else if(arr[mid] == 1){
//         mid++;
//     }
//     else{
//         swap(arr[mid],arr[high]);
//         high--;
//     }
//     }
// }
// int main(){
//     int arr[] = {2,0,2,1,0};
//     int n = 5;
//     sortclor(arr,n);
//     cout << "sortedclor: ";
//     for(int i = 0;i<n;i++){
//         cout << arr[i] << " ";
//     }
//     return 0;
// }
// 24  Move All negative number of the leftSide of an array
// #include<iostream>
// using namespace std;
// void moveallnegit(int arr[],int n){
//     int left = 0;
//     int right = n-1;
//     while( left <= right){
//         if(arr[left] < 0){
//             left++;
//         }
//         else if(arr[right] > 0){
//             right--;
//         }
//         else{
//             swap(arr[left],arr[right]);
//             left++;
//             right--;
//         }
//     }
// }
// int main(){
//     int arr[] = {1, 3, -5, 6, -2, 8};
//    int n = sizeof(arr) / sizeof(arr[0]);
//     moveallnegit(arr,n);
//     cout << "move all negitiv: ";
//     for(int i = 0;i<n;i++){
//         cout << arr[i] << " ";
//     }
//     return 0;
// }
//  25 missing element from an array with Duplicat:
// #include <iostream>
// using namespace std;

// int findMissing(int arr[], int n) {
//     // Mark visited numbers
//     for (int i = 0; i < n; i++) {
//         int index = abs(arr[i]) - 1;
//         if (arr[index] > 0) {
//             arr[index] = -arr[index];
//         }
//     }

//     // Find missing number
//     for (int i = 0; i < n; i++) {
//         if (arr[i] > 0)
//             return i + 1;
//     }

//     return -1;
// }

// int main() {
//     int arr[] = {1, 2, 2, 4, 5};
//     int n = sizeof(arr) / sizeof(arr[0]);

//     cout << "Missing element is: " << findMissing(arr, n);
//     return 0;
// }
// // 
// 1480. Running Sum of 1d Array
#include <iostream>
#include <vector>
using namespace std;

vector<int> runningSum(vector<int>& nums) {
    int sum = 0;
    for(int i = 0; i < nums.size(); i++) {
        sum += nums[i];
        nums[i] = sum;
    }
    return nums;
}

int main() {
    vector<int> nums = {1, 2, 3, 4};

    vector<int> result = runningSum(nums);

    cout << "Running Sum: ";
    for(int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }

    return 0;
}
