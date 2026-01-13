//Q1 get length of string wihthout using inbuilt function(strlen);
// #include<iostream>
// #include<string>
// using namespace std;
// int getlength( char arr[],int n){
//     int count = 0;
//     for(int i = 0;i<n;i++){
//         if(arr[i] != '\0'){
//             break;
//         }else{
//             count++;
//         }
//     }
//     int i = 0;
//     while(arr[i] != '\0'){
//         count++;
//         i++;
//     }
//     return count;
// }
// int main(){
//     char arr [100];
//     cout << "enter the string: " << endl;
//     cin >> arr;
//     int n = 100;
//     cout << "length of string is: " << getlength(arr,n) << endl;
//     return 0;
// }
// replace space with
// #include<iostream>
// #include<string>
// using namespace std;
// void replacechar(char orginal, char newchar,char arr[],int  n){
//     for(int i = 0;i<n;i++){
//         if(arr[i] == orginal){
//             arr[i] = newchar;
//         }
//     }
// }
// int main(){
//     char arr[100];
//     int n = 100;
//     cout << "enter the string: " << endl;
//     cin >> arr;
//     replacechar('@' ,' ',arr,n);
//     cout << "string afrter replacement is : " << arr << endl;
//     return 0;
// }
// upppercase conversion
// #include<iostream>
// #include<cstring>
// using namespace std;
// void uppercase(char arr[],int n){
//     int lent = strlen(arr);
//     for(int i = 0;i<lent;i++){
//         char ch = arr[i];
//         if(ch >= 'a' && ch <= 'z'){
//             ch = ch - 'a' + 'A';
//         }
//         arr[i] = ch;
//     }
// }
// int main(){
//     char arr[100];
//     int n = 100;
//     cout << "enter the string: " << endl;
//     cin >> arr;
//     uppercase(arr,n);
//     cout << "string after uppercase is: " << arr << endl;
//     return 0;
// }
// lowercase conversion
// #include<iostream>
// #include<cstring>
// using namespace std;
// void Lowercase(char arr[],int n){
//     int len  = strlen(arr);
//     for(int i = 0;i<n;i++){
//         char ch = arr[i];
//         if(ch >= 'A' && ch <= 'Z'){
//             ch = ch - 'A' + 'a';
//         }
//         arr[i] = ch;
//     }
// }
// int main(){
//     char arr[100];
//     int n = 100;
//     cout << "enter the string: " << endl;
//     cin >> arr;
//     Lowercase(arr,n);
//     cout << "string after lowercase is: " << arr << endl;
// }
// reverse a string
// #include<iostream>
// #include<cstring>
// using namespace std;
// void reverse(char arr[],int n){
//     int len = strlen(arr);
//     int i = 0;
//     int j = len -1;
//     while( i < j){
//         swap(arr[i],arr[j]);
//         i++;
//         j--;
//     }
// }
// int main(){
//     char arr[100];
//     int n = 100;
//     cout << "enter the string; " << endl;
//     cin >> arr;
//     cout << "befor reverse string is: " << arr << endl;
//     reverse(arr,n);
//     cout << "after reverse string is: " << arr << endl;
//     return 0;
// }
// check palindrome
// #include<iostream>
// #include<cstring>
// using namespace std;
// bool checkpalindrome(char arr[],int n){
//     int len = strlen(arr);
//     int i = 0;
//     int j = len-1;
//     while(i < j){
//         if(arr[i] == arr[j]){
//             i++;
//             j--;
//         }else{
//             return false;
//         }
//     }
//     return true;
// }
// int main(){
//     char arr[100];
//     int n = 100;
//     cout << "enter the string:" << endl;
//     cin >> arr;
//     bool ans = checkpalindrome(arr,n);
//     if(ans == true){
//         cout << "string is palindrome " << endl;
//     }else{
//         cout << "string is not palindrome " << endl;
//     }
//     return 0;
// }
// concatenate two string(add two string)
// #include<iostream>
// #include<cstring>
// using namespace std;
// int main(){
//     char arr1[100];
//     cout << "enter the string 1: " << endl;
//     cin>> arr1;
//     char arr2[100];
//     cout << "enter the string 2: " << endl;
//     cin >> arr2;
//     cout << strcat(arr1,arr2) << endl;
//     return 0;
// }
// 170 Q leet code;(decode messag)
// #include<iostream>
// #include<vector>
// #include<cstring>
// #include<unordered_map>
// using namespace std;
// string decode(string key , string messages){
//     unordered_map<char,char>mapping;
//     mapping[' '] = ' ';
//     char start = 'a';
//     for(char ch : key){
//         if(ch != ' ' && mapping.find(ch)== mapping.end()){
//             mapping[ch] = start;
//             start++;
//         }
//     }
//     string ans = " ";
//     for(int i = 0;i<messages.length();i++){
//         char mechar = messages[i];
//         ans.push_back(mapping[mechar]);
//     }
//     return ans;
// }
// int main(){
//     string key = "the quick for jumpsover the lazy dog";
//     string messages = "vkbs bs + suepuv";
//     cout << "decode: " << decode(key,messages) << endl;
//     return 0;
// }

// lettcode 647
// #include <iostream>
// #include <string>
// using namespace std;

// int expandAround(string s, int i, int j) {
//     int count = 0;
//     while (i >= 0 && j < s.length() && s[i] == s[j]) {
//         count++;
//         i--;
//         j++;
//     }
//     return count;
// }

// int countsubstring(string s) {
//     int totalcount = 0;
//     for (int center = 0; center < s.size(); center++) {
//         // odd length palindromes
//         totalcount += expandAround(s, center, center);

//         // even length palindromes
//         totalcount += expandAround(s, center, center + 1);
//     }
//     return totalcount;
// }

// int main() {
//     string s;
//     cout << "Enter a string: ";
//     cin >> s;

//     int result = countsubstring(s);
//     cout << "Number of palindrome substrings: " << result << endl;

//     return 0;
// }
// assiment 
// k different pair
// #include<iostream>
// #include<string>
// #include<algorithm>
// using namespace std;
// bool isAromdon(string s,string t){
//     sort(s.begin(),s.end());
//     sort(t.begin(),t.end());
//     if(s==t){
//         return true;
//     }else{
//         return false;
//     }
// }
// int main(){
//     string s1 = "anagram" , t1 = "nagaram";
//     string s2 = "rat" , t2 = "car";
//     cout << isAromdon(s1,t1)<< " " << endl;
//     cout << isAromdon(s2,t2)<< " " << endl;
//     return 0;
// }
// k-closest element 
// #include<iostream>
// #include<string>
// #include<cctype>
// using namespace std;
// string reverserff(string s){
//     int i = 0;
//     int h = s.size()-1;
//     while(i < h){
//         if(isalpha(s[i]) && isalpha(s[h])){
//             swap(s[i],s[h]);
//             i++;
//             h--;
//         }else if(!isalpha(s[i])){
//             i++;
//         }
//       else{
//         h--;
//       }
//     }
//     return s;
// }
// int main(){
//     string s = "a-bc-def-g = ij";
//     cout << reverserff(s) << endl;
//     return 0; 
// }
// longest vowels of string
// #include<iostream>
// #include<vector>
// #include<string>
// using namespace std;
// string longstcommplPrefix(vector<string> & str){
//     string ans;
//     int i = 0;
//     while( true){
//         char curr_ch = 0;
//         for(auto str: str){
//         if(i >= str.size()){
//             curr_ch =0;
//             break;
//         }
//         if(curr_ch == 0){
//             curr_ch = str[i];
//         }
//         else if(str[i] != curr_ch){
//             curr_ch = 0;
//             break;
//         }
//         }
//         if(curr_ch == 0){
//             break;
//         }
//         ans.push_back(curr_ch);
//         i++;
//     }
//     return ans;
// }
// int main(){
//     vector<string> str = {"floweer","flowee","fliweeght"};
//     cout << "longest commonPrefix " <<longstcommplPrefix(str)<<endl;
//     return 0;
// }
// reverse vowels of a string 
// #include<iostream>
// #include<string>
// #include<cctype>
// using namespace std;
// bool isVowel(char ch){
//     ch = tolower(ch);
//     return ch =='a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u';
// }
// string reversevolu(string s){
//     int i = 0;
//     int h= s.size() -1;
//    while(i<h){
//         if(isVowel(s[i]) && isVowel(s[h])){
//             swap(s[i],s[h]);
//             i++;
//             h--;
//         }else if(! isVowel(s[i])){
//             i++;
//         }else{
//             h--;
//         }
//     }
//     return s;
// }
// int main(){
//     string s = "nikhol";
//     cout << "reversed Vowels: " << reversevolu(s) << endl;
//     return 0;
// }
// isomrphic string
// #include<iostream>
// #include<string>
// #include<climits>
// using namespace std;
// string reorganizsritn(string s){
//     int has[26] = {0};
//     for(int i = 0;i<s.size();i++){
//         has[s[i] - 'a']++;
//     }
//     char Max_frea_char;
//     int max_frea = INT_MIN;
//     for(int i = 0;i<26;i++){
//         if(has[i] > max_frea){
//             max_frea = has[i];
//             Max_frea_char = i+'a';
//         }
//     }
//     int index = 0;
//     while(max_frea > 0 && index < s.size()){
//         s[index] = Max_frea_char;
//         max_frea --;
//         index += 2;
//     }
//     if(max_frea != 0){
//         return "";
//     }
//     has[Max_frea_char - 'a'] = 0;
//     for(int i = 0;i<26;i++){
//         while(has[i] >0){
//             if(index >= s.size())
//             index = 1;
//             s[index] = i+'a';
//             has[i] --;
//             index += 2;
//         }
//     }
//     return s;
// }
// int main(){
//     string s = "accb";
//     cout << reorganizsritn(s)<<endl;
//     return 0;
// }

// group of arragerment togeter
// #include<iostream>
// #include<vector>
// #include<map>
// #include<algorithm>
// using namespace std;
// vector<vector<string>>groupAnagram(vector<string>& strs){
//    map<string,vector<string>>mp;
//    for(auto str : strs){
//     string s = str;
//     sort(s.begin(),s.end());
//     mp[s].push_back(str);
//    }
//    vector<vector<string>>ans;
//    for(auto it = mp.begin();it != mp.end(); it++){
//      ans.push_back(it->second);
//    }
//    return ans;
// }
// int main(){
//     vector<string> words = {"eat","tea","tan","nat","bat"};
//     vector<vector<string>>result = groupAnagram(words);
// cout << "[\n";
// for(auto group : result){
//     cout << "[";
//     for(auto word : group){
//         cout << word << " ";
//     }
//     cout << "]\n";
// }
// cout << "]\n";
// return 0;
// }
// index of first occurent
// #include<iostream>
// using namespace std;
// int str(string haystack,string needle){
//     int n = haystack.size();
//     int m = needle.size();
//     for(int i = 0;i<= n-m;i++){
//         int j;
//         for(j = 0;j<m;j++){
//             if(needle[j] != haystack[i+j]){
//                 break;
//             }
//             }
//             if(j == m){
//                 return i;
//         }
//     }
//     return -1;
// }
// int main(){
//     string haystack = "hello";
//     string needle = "o";
//     cout << str(haystack,needle) << endl;
//     return 0;
// }
// longest palindromic subsrting 
// #include<iostream>
// using namespace std;
// bool isPalindrome(string & s,int start,int end){
//     while(start < end){
//         if(s[start] != s[end]){
//             return false;
//         }
//         start++;
//         end--;
//     }
//     return true;
// }
// string longestPalidrrome(string s){
//     string ans = " ";
//     for(int i = 0;i<s.size();i++){
//         for(int j = 0;j<s.size();j++){
//             if(isPalindrome(s,i,j)){
//                 string t = s.substr(i,j-i+1);
//                 ans = t.size() > ans.size() ? t : ans;
//             }
//         }
//     }
//     return ans;
// }
// int main(){
//     string s = "babad";
//     cout << "longest palidromice sustring: " << longestPalidrrome(s);
//     return 0;
// }
// 
// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// int compress(vector<char>& s){
//     int index = 0;
//     int count = 1;
//     char prev = s[0];
//     for(int i = 1;i<s.size();i++){
//         if(s[i] == prev){
//             count++;
//         }
//         else{
//             s[index++] = prev;
//             if(count > 1){
//                 int start = index;
//                 while(count){
//                     s[index++] = (count % 10) + '0';
//                     count /= 10;
//                 }
//                 reverse(s.begin()+ start,s.begin()+index);
//             }
//             prev = s[i];
//             count = 1;
//         }
//     }
//     s[index++] = prev;
//     if(count > 1){
//         int start = index;
//         while(count){
//             s[index++] == (count % 10) + '0';
//             count /= 10;
//         }
//         reverse(s.begin()+start,s.begin()+index);
//     }
//     return index;
// }
// int main(){
//     vector<char> s = {'a','a','b','b','c','c','c'};
//     int newlenght = compress(s);
//     cout << "compressed string: ";
//     for(int i = 0;i<newlenght;i++){
//         cout << s[i];
//     }
//     cout << "newlength: " << newlenght << endl;
//     return 0;
// }
// INTTOROMAN function login;
// 12. Integer to Roman
// #include<iostream>
// #include<string>
// using namespace std;
// string intoRoman(int num){
//     string romanSybol [] = {"M","CM","D","CD","C","XC","L","XL","X","IX","V","IV","I"};
//     int values [] = {1000,900,500,400,100,90,50,40,10,9,5,4,1};
//     string ans = "";
//     for(int i = 0;i<13;i++){
//         while(num >= values[i]){
//             ans += romanSybol[i];
//             num -= values[i];
//         }
//     }
//     return ans;
// }
// int main(){
//     int num;
//     cout << "enter a number: ";
//     cin >> num;
//     string result= intoRoman(num);
//     cout << "romans number is: " << result << endl;
//     return 0;
// }
// zig zag conversion
// #include<iostream>
// #include<vector>
// using namespace std;
// string convert(string s,int numRow){
//     if(numRow == 1){
//         return s;
//     }
//     vector<string>zigzag(numRow);
//     int i = 0;
//     int row = 0;
//     bool direction = 1;
//     while(true){
//         if(direction){
//             while(row<numRow && i<s.size()){
//                 zigzag[row++].push_back(s[i++]);
//             }
//             row = numRow-2;
//         }
//         else{
//             while(row >= 0 && i<s.size()){
//                 zigzag[row--].push_back(s[i++]);
//             }
//             row = 1;
//         }
//         if(i >= s.size())
//         break;
//         direction =! direction;
//     }
//     string ans = "";
//     for(int i = 0;i<zigzag.size();i++){
//         ans += zigzag[i];
//     }
//     return ans;
// }
// int main(){
//     string s = "PAYPALISHIRING";
//     int numRow = 3;
//     string result = convert(s,numRow);
//     cout << "converted string; " << result << endl;
//     return 0;
// }
// longest number
// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// static bool mycomp(string a,string b){
//     string t1 = a+b;
//     string t2 = b+a;
//     return + 1>+2;
// }
// string largestNumber(vector<int>& nums) {
//     vector<string> snums;
//     for (auto n : nums) {
//         snums.push_back(to_string(n)); // Convert all numbers to strings
//     }

//     sort(snums.begin(), snums.end(), mycomp); // Custom sort

//     if (snums[0] == "0") return "0"; // Edge case: all zeros

//     string ans = "";
//     for (auto str : snums) {
//         ans += str; // Concatenate all
//     }

//     return ans;
// }

// int main() {
//     vector<int> nums = {3, 30, 34, 5, 9};
//     cout << largestNumber(nums) << endl; // Output: 9534330
//     return 0;
// }
// mininum  different 
// #include<iostream>
// #include<vector>
// #include<limits.h>
// #include<algorithm>
// using namespace std;
// int converTomin(string & time){
//     int hr = stoi(time.substr(0,2));
//     int mins = stoi(time.substr(3,2));
//   return 60 * hr + mins;
// }
// int findMindiffernt(vector<string>& timepoints){
//     vector<int>mins;
//     for(auto &time: timepoints){
//     mins.push_back(converTomin(time));
//     }
//     sort(mins.begin(),mins.end());
//     int ans = INT_MAX;
//     for(int i = 0;i<mins.size()-1;i++){
//         ans = min(ans,mins[i+1]-mins[i]);
//     }
//     int lastdiff = 1440-mins.back()+mins.front();
//     ans = min(ans,lastdiff);
//     return ans;
// }
// int main(){
//     vector<string>timepoint={"23:59", "00:00", "12:30"};
//     cout << "minumi time diffent: " << findMindiffernt(timepoint) << "  minute " << endl;
//     return 0;
// }
// number of laser been of in bank;
// #include<iostream>
// #include<vector>
// using namespace std;
// int countDevice(string & binary){
//     int c= 0;
//     for(auto b: binary)
//     c+= b-'0';
//     return c;
// }
// int numberofBeans(vector<string>&bank){
//     vector<int>devices;
//     for(auto & row: bank)
//     devices.push_back(countDevice(row));
//     int beams = 0;
//     int prev = 0;
//     for(int i = 0;i<devices.size();i++){
//         if(devices[i] != 0){
//             beams += prev*devices[i];
//             prev = devices[i];
//         }
//     }
//     return beams;
// }
// int main(){
//     vector<string> bank={
//         "011001",
//         "000000",
//         "010100",
//         "001000"
//     };
//     cout << "total laser of been: " << numberofBeans(bank)<<endl;
//     return 0;
// }
// remove all addiviston du in string 
// #include<iostream>
// using namespace std;
// bool areelastchar(string & ans,char & newch,int k_1){
//     if(ans.size() < k_1)
//     return false;
//     int it = ans.size()-1;
//     for(int i = 0;i<k_1;i++){
//         if(newch != ans[it])
//         return false;
//         it--;
//     }
//     return true;
// }
// string removedulicat(string s,int k){
//     string ans;
//     for(int i = 0;i<s.size();i++){
//         char & newchar= s[i];
//         if(ans.size() < k-1){
//             ans.push_back(newchar);
//         }
//         else{
//             if(areelastchar(ans,newchar,k-1)){
//                 for(int j = 0;j<k-1;j++)
//                 ans.push_back(newchar);
//             }
//         }
//     }
//     return ans;
// }
// int main(){
//     string  s = "deeedbbcccbdaa";
//     int k = 3;
//     cout << removedulicat(s,k)<<endl;
//     return 0;
// }
// basic mathematice for dsa
// #include<iostream>
// #include<vector>
// using namespace std;
// int countPrimes(int n){
//     if(n== 0)
//     return 0;
//     vector<bool>primes(n,true);
//     primes[0] = primes[1] = false;
//     int ans = 0;
//     for(int i = 2;i<n;i++){
//         if(primes[i]){
//             ans++;
//             int j = 2*i;
//             while(j<n){
//                 primes[j] = false;
//                 j+= i;
//             }
//         }
//     }
//     return ans;
// }
// int main(){
//     int n ;
//     cout << "enter a number: ";
//     cin >>n;
//     cout << "number of primes less then "<< " =" << countPrimes(n)<<endl;
//     return 0;
// }
// 
