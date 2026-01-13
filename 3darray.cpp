// 1 Q findmtraget of(o long n me);
// #include<iostream>
// using namespace std;
// void findtraget(int arr[],int n,int traget){
//     int s = 0;
//     int e = n-1;
//     while(s <= e){
//         int mind = s +(e-s)/2;
//         if(arr[mind] == traget){
//             cout << "traget is find: " << arr[mind] << endl;
//             return;
//         }//
//         if(traget > arr[mind]){
//             s = mind +1;
//         }else if(traget < arr[mind]){
//             e = mind -1;
//         }
//     }
//     cout << "traget is not find ";
//     return;
// }
// int main(){
//     int arr [] = {10,20,33,45,52,76};
//     int n = 6;
//     int traget = 45;
//     findtraget(arr,n,traget);
//     return 0;
// }
// return index 
 #include<iostream>
using namespace std;
void returnindex(int arr[],int n,int traget,int &ansindex){
    int s = 0;
    int e = n-1;
    int mid = s+(e-s)/2;
    while(s <= e){
        if(arr[mid] == traget){
            ansindex = mid;
            e = mid-1;
        }
        if(traget > arr[mid]){
            s = mid+1;
        }
        else if(traget < mid){
            e = mid -1;
        }
       mid = s+(e-s)/2;  
    }
}
int main(){
    int arr [] = {5,7,20,20,30,40,50};
    int n  = 7;
    int traget = 20;
    int ansindex = -1;
    returnindex(arr,n,traget,ansindex);
    cout << "first index traget is: " << ansindex << endl;
    return 0;
}
// last index find of traget;
// #include<iostream>
// using namespace std;
// void findtraget(int arr[],int n,int traget,int &ansindex){
//     int s = 0;
//     int e = n-1;
//     int mid = s+(e-s)/2;
//     while(s <= e){
//         if (arr[mid] == traget){
//             ansindex = mid;
//             s = mid+1;
//         }
//         else if(traget > mid){
//             s = mid + 1;
//         }
//         else if(traget < mid){
//             e = mid-1;
//         }
//         mid = s+(e-s)/2;
//     }
// }
// int main(){
//     int arr [] = {10,20,30,30,40};
//     int n = 5;
//     int traget = 30;
//     int ansindex = -1;
//     findtraget(arr,n,traget,ansindex);
//     cout << "last index of taget: " << ansindex << endl;
//     return 0;
// }
// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// int missingelem(vector<int>& arr){
//     sort(arr.begin(),arr.end());
//     int n = arr.size();
//     int ansindex = n;
//     int s = 0;
//     int e = n-1;
//     while(s <= e){
//         int mid = s + (e-s)/2;
//         int number  = arr[mid];
//         int index = mid;
//         int diff = number - index;
//         if(diff == 0){
//             s = mid+1;
//         }
//         else{
//             ansindex = index;
//             e = mid-1;
//         }
//     }
//     return ansindex;
// }
// int main(){
//     vector<int> arr={0,1};

//     cout << "missinf elemnt is: " << missingelem(arr) << endl;
//     return 0; 
// }
// pick element 
// #include<iostream>
// #include<limits.h>
// #include<vector>
// using namespace std;
// int peakelent(vector<int>arr){
//     int max = INT_MIN;
//     int maxindex = -1;
//     for(int i = 0;i<arr.size();i++){
//         if(arr[i] > max){
//             max = arr[i];
//             maxindex = i;
//         }
//     }
//     return maxindex;
// }
// int main(){
//     vector<int> arr = {0,10,15,2};
//     cout << "peak index is: " << peakelent(arr) << endl;
//     return 0;
// }
// find sqrt 
// #include<iostream>
// using namespace std;
// int mysqrt(int x){
//     int s = 0;
//     int e = x;
//     long long int  mid = s+(e-s)/2;
//     int ans = -1;
//     while(s <= e){
//      long long int produ = mid*mid;
//     if(produ == x){
//         return mid;
//     }
//     if(produ < x){
//         ans = mid;
//         s = mid+1;
//     }else{
//         e = mid-1;
//     }
//     mid = s+(e-s)/2;
// }
// return ans;
// }
// int main(){
//     int num = 81;
//     int ans = mysqrt(num);
//     cout << "the ans: " << ans << endl;
// }
// 
// #include<iostream>
// using namespace std;
// int findesqe(int dividend,int divisor){
//     int s = 0;
//     int e = dividend;
//     int mid = s+((e-s)>>1);
//     int ans = -1;
//     while(s<=e){
//         if((divisor * mid) == dividend){
//          return mid;
//         }
//         else if((divisor * mid) < dividend){
//             ans = mid;
//             s = mid+1;
//         }
//        else{
//         e = mid-1;
//        }
//        mid = s+((e-s)>>1);
//     }
//     return ans;
// }
// int main(){
//     int dividend = 10;
//     int divisor = -5;
//     int ans = findesqe((dividend),abs(divisor));
//     if((dividend < 0 && divisor > 0) || (dividend > 0 && divisor < 0)){
//         ans = 0-ans;
//     }
//     cout << "final ans: " << ans << endl;
//     return 0;
// }
// traget find to near sorted array
// #include<iostream>
// using namespace std;

// int applyBinary(int arr[], int n, int target){
//     int s = 0;
//     int e = n - 1;

//     while(s <= e){
//         int mid = s + (e - s) / 2;

//         // Check mid
//         if(arr[mid] == target)
//             return mid;

//         // Check neighbors
//         if(mid - 1 >= s && arr[mid - 1] == target)
//             return mid - 1;

//         if(mid + 1 <= e && arr[mid + 1] == target)
//             return mid + 1;

//         // Move search space
//         if(target > arr[mid])
//             s = mid + 2;
//         else
//             e = mid - 2;
//     }
//     return -1;
// }

// int main(){
//     int arr[] = {10,2,40,20,50,80,70};
//     int n = 7;
//     int target = 20;

//     int ans = applyBinary(arr, n, target);
//     cout << "Target found at index: " << ans << endl;
// }

// 
//  #include<iostream>
// using namespace std;
// int findOccurring(int arr[], int n){
//     int s = 0;
//     int e = n - 1;

//     while(s <= e){
//         int mid = s + (e - s) / 2;

//         // Single element found
//         if((mid == 0 || arr[mid] != arr[mid-1]) &&
//            (mid == n-1 || arr[mid] != arr[mid+1])){
//             return mid;
//         }

//         // If pair starts at even index → go right
//         if(mid % 2 == 0){
//             if(arr[mid] == arr[mid+1])
//                 s = mid + 2;
//             else
//                 e = mid - 1;
//         }
//         // If pair starts at odd index → go left
//         else{
//             if(arr[mid] == arr[mid-1])
//                 s = mid + 1;
//             else
//                 e = mid - 1;
//         }
//     }
//     return -1;
// }

// int main(){
//     int arr[] = {1,1,2,2,3,3,6};
//     int n = 7;

//     int ans = findOccurring(arr, n);
//     cout << "ans index is: " << ans << endl;
//     cout << "ans element is: " << arr[ans] << endl;
//     return 0;
// }
// leeat code
// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;
// class Solution {
// public:
//     bool bloomdayflowe(vector<int>& bloomDay, int m, int k,int d){
//         int counter = 0;
//         for(int i =0;i<bloomDay.size();i++){
//             if(bloomDay[i] <= d){
//                 counter++;
//             }
//             if(counter == k){
//                 m--;
//                 counter = 0;
//                 if(m == 0)
//                 break;
//             }
//             if(bloomDay[i] >d)
//             counter = 0;
//         }
//         return  m == 0;
//     }
//     int minDays(vector<int>& bloomDay, int m, int k) {
//         double requment = (double)m  * (double)k;
//         if(bloomDay.size() < requment) return -1;
//         int start = *min_element(bloomDay.begin(),bloomDay.end());
//         int end = *max_element(bloomDay.begin(),bloomDay.end());
//         int ans = 0;
//         while(start <= end){
//             int mid = (start + end) >> 1;
//             int day = mid;
//             if(bloomdayflowe(bloomDay,m,k,day)){
//                 ans = mid;
//                 end = mid-1;
//             }
//             else
//             start = mid +1;
//         }
//         return ans;
//     }
// };
// int main(){
//     Solution sol;
//     vector<int>bloomDay = {1,10,3,10,2,5,7};
//     int m = 3;
//     int k = 2;
//     int ans = sol.minDays(bloomDay,m,k);
//     cout << "ans is : " << ans << endl;
//     return 0;
// }
// 
// #include <iostream>
// #include <algorithm>
// using namespace std;

// int mySqrt(int n)
// {
//     int s = 0, e = n;
//     int ans = 0;
//     while (s <= e)
//     {
//         int mid = (s + e) >> 1;
//         if (mid * mid <= n)
//         {
//             ans = mid;
//             s = mid + 1; // go right
//         }
//         else
//             e = mid - 1; //  left jata hu
//     }
//     return ans;
// }

// double myPrecisionSqrt(int n)
// {
//     double sqrt = mySqrt(n); // -> O(logn)

//     /* O(precision) */
//     int precision = 9;
//     double step = 0.1;
//     while (precision--)
//     {
//         double j = sqrt; // j->7.0;
//         while (j * j <= n)
//         {
//             // store and compute
//             sqrt = j;
//             j += step; // j-> 7.1
//         }
//         // after this while loop i got 1 precision ans.
//         step /= 10;
//     }
//     return sqrt;
// }
// int main(){
//     int n =63;
//     double ans = myPrecisionSqrt(n);
//     cout << "ans is:  " << ans <<endl;
//     return 0; 
// }
// koko eating bananas
// #include <bits/stdc++.h>
// using namespace std;

// class Solution {
// public:
//     bool kokoeatbananas(vector<int>& piles, int h, int k) {
//         long long totalHours = 0;
//         for (int i = 0; i < piles.size(); i++) {
//             totalHours += (piles[i] + k - 1) / k; // ceil without float
//         }
//         return totalHours <= h;
//     }

//     int minEatingSpeed(vector<int>& piles, int h) {
//         int start = 1;
//         int end = *max_element(piles.begin(), piles.end());
//         int ans = end;

//         while (start <= end) {
//             int mid = start + (end - start) / 2;
//             if (kokoeatbananas(piles, h, mid)) {
//                 ans = mid;
//                 end = mid - 1;
//             } else {
//                 start = mid + 1;
//             }
//         }
//         return ans;
//     }
// };

// int main() {
//     Solution s;

//     // Test Case 1
//     vector<int> piles1 = {3, 6, 7, 11};
//     int h1 = 8;
//     cout << "Test Case 1 Output: "
//          << s.minEatingSpeed(piles1, h1) << endl;  // Expected: 4
//     return 0;
// }
