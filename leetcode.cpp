#include<bits/stdc++.h>
using namespace std;
int main(){




//intersection of two arrays ------->>>>>
//     class Solution {
// public:
//     vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
//         unordered_set<int>s1(nums1.begin(),nums1.end());
//         unordered_set<int>result;
//         for(int x:nums2){
//             if(s1.count(x)){
//                 result.insert(x);
//             }
//         }return vector<int>(result.begin(),result.end());
//     }
// };






//difference of strings ------>>>>>>
//    char findTheDifference(string s, string t) {
//              map<char,int>mp;
//              int ch;
//              for(int i=0;i<s.length();i++){
//                 mp[s[i]]++;
//              }
//                for(int i=0;i<t.length();i++){
//                 mp[t[i]]++;
//              }for(auto it:mp){
//                 if(it.second %2 !=0){
//                     ch=it.first;
//                 }
//              }            
//             return ch;








//longest palindrome ------>>>>
    // int longestPalindrome(string s) {
    //      bool oddfrequency =false;
    //      map<char,int>mp;
    //      for(int i=0;i<s.length();i++){
    //         mp[s[i]]++;
    //      }
    //      int len =0;
    //      int maxodd =0;
    //      for(auto it:mp){
    //         if(it.second %2 == 0){
    //             len=len+it.second;
    //         }
    //           }
    //         for(auto it: mp){
    //             if(it.second % 2 !=0){
    //                 oddfrequency =true;
    //                 maxodd=maxodd+it.second-1;
    //             }
    //         }if(oddfrequency == true){
    //             return len +maxodd+1;
    //         }
    //      return len ; 







   //print all the frequencies with intersection
    //       unordered_map<int,int>mp;
    //     vector<int>result;
    //     for(int x :nums1){
    //         mp[x]++;
    //     }
    //   for(int x:nums2){
    //     if(mp[x]>0){
    //         result.push_back(x);
    //         mp[x]--;
    //     }
    //   }return result;







    //jewels and stone you  have to find how many oof yours stones are jewels
    //     int numJewelsInStones(string jewels, string stones) {
    //   unordered_set<char>jewel_set;
    //   for(char c:jewels){
    //     jewel_set.insert(c);
    //   }
    //   int count =0;
    //   for(char c: stones){
    //      if(jewel_set.count(c)){
    //         count ++;
    //      }
    //   }return count;






    //powerful integers
        // vector<int> powerfulIntegers(int x, int y, int bound) {
        // unordered_set<int>result;
        // for(long long  a=1;a<=bound; a *=x){
        //     for(long long b=1;b<=bound; b*=y){
        //         if(a+b <=bound){
        //             result.insert(a+b);
        //         }else{
        //             break;
        //         }
        //     }
        // }return result;






// 540. Single Element in a Sorted Array
// class Solution {
// public:
//     int singleNonDuplicate(vector<int>& nums) {
//         int low=0;
//         int high=nums.size()-1;
//         while(low < high){
//             int mid =(low+high)/2;
//             if(mid %2 ==1){
//                 mid--;
//              } 
//              if(nums[mid] != nums[mid+1]){
//                 high =mid;
//              }else{
//                 low=mid+2;
//              } 
//         }return nums[low];
//     }
// };
    



//find first and last position of a sorted array-->>
//        int low = 0;
        // int high = nums.size() - 1;
        // int lb = -1;
        // int up = -1;
        // while (low <= high) {
        //     int mid = (low + high) / 2;
        //     if (nums[mid] == target) {
        //         lb = mid;
        //         high = mid - 1;
        //     } else if (nums[mid] < target) {
        //         low = mid + 1;

        //     } else {
        //         high = mid - 1;
        //     }
        // }
        // int low2=0;
        // int high2 =nums.size()-1;
        // while (low2 <= high2) {
        //     int mid = (low2 + high2) / 2;
        //     if (nums[mid] == target) {
        //         up = mid;
        //         low2 = mid + 1;
        //     } else if (nums[mid] < target) {
        //         low2 = mid + 1;

        //     } else {
        //         high2 = mid - 1;
        //     }
        // }vector<int>v={lb,up};
        // return v;


        

        //35.search insert position
//         class Solution {
// public:
//     int searchInsert(vector<int>& nums, int target) {
//         int low=0;
//         int high =nums.size()-1;
//         while(low<=high){
//             int mid =(low+high)/2;
//         if(nums[mid] == target){
//             return mid;
//         }else if(nums[mid] >target){
//             high =mid-1;
//         }else{
//             low =mid+1;
//         }
//         }
//     return low;
//     }
// };
        



//finding nth root of m in binary search
// class Solution {
// public:
//     // Function to find Nth root of M
//     int nthRoot(int n, int m) {
//         // Loop from 1 to m
//         for (int i = 1; i <= m; i++) {
//             // Compute i^n
//             long long power = pow(i, n);

//             // If equal to m, return i
//             if (power == m) return i;

//             // If exceeds m, break
//             if (power > m) break;
//         }

//         // If not found, return -1
//         return -1;
//     }
// };





//find the peak element -->>>
// class Solution {
// public:
//     int findPeakElement(vector<int>& nums) {
//                 int low= 0;
//         int high =nums.size()-1;
//         int max =INT_MIN;
//         int second =INT_MIN;
//      while(low <= high){
//         if(nums[low]>nums[high]){
//             max = nums[low];
//             second =nums[high];
//             high =high -1;
//         }else {
//             max =nums[high];
//             second =nums[low];
//             low =low+1;
//         }
//      }if(nums[max] == nums.size()-1){
//         return second;
//      }else{
//         return max;
//      }
//     }
// };




// class Solution {
// public:
//     int findPeakElement(vector<int>& nums) {
//                 int low= 0;
//         int high =nums.size()-1;
//           while(low<high){
//             int mid =low +(high-low)/2;
//             if(nums[mid]<nums[mid+1]){
//                 low =mid+1;
//             }else {
//                 high =mid;
//             }

//           }return low;
//     }
// };




//33.search i roated array
// class Solution {
// public:
//     int search(vector<int>& nums, int target) {
//         int low=0;
//         int high =nums.size()-1;
//         while(low<=high){
//                 int mid =low+(high-low)/2;
//                 if(nums[mid] == target){
//                         return mid;
//                 }if(nums[low] <=nums[mid]){
//                         if(nums[low]<=target && nums[mid]>target){
//                                 high =mid-1;
//                         }else{
//                                 low=mid+1;
//                         }
//                 }else{
//                         if(nums[high]>=target && nums[mid] <target){
//                                 low =mid+1;
//                         }else{
//                                 high =mid-1;
//                         }
//                 }
//         }return -1;
//     }
// };
//






//search element in a rotated sorted array 11
// class Solution {
// public:
//     bool search(vector<int>& nums, int target) {
//         int low=0;
//         int high =nums.size()-1;
//         while(low<=high){
//             int mid =(low+high)/2;
//             if(nums[mid] == target){
//                 return true;
//             }
//             if (nums[low] == nums[mid] && nums[mid] == nums[high]) {
//                 low++;
//                 high--;
//                 continue;
//             }
//             if(nums[mid]>=nums[low]){
//                 if(nums[mid]>target && nums[low] <=target){
//                     high =mid-1;
//                 }else {
//                     low =mid+1;
//                 }
//             }else {
//                 if(nums[mid]< target && nums[high] >=target){
//                     low=mid+1;
//                 }else{
//                     high=mid-1;
//                 }
//             }
//         }return false;
//     }
// };






//finding sruare root of n using binary search
// class Solution {
// public:
//     int mySqrt(int x) {
//         if(x == 0 ||x == 1){
//             return x;
//         }
//         int low =1;
//         int high =x;
//         while(low<=high){
//             long long   mid=(low+high )/2;
//             long long    val =  mid*mid;
//             if(val ==x){
//                 return mid;
//             }
//             else if(val <x){
//                 low=mid+1;
//             }else{
//                 high=mid-1;
//             }
//         }return high;
//     }
// };







//153 find minimum in sorted array
// class Solution {
// public:
//     int findMin(vector<int>& nums) {
//         int low = 0;
//         int high = nums.size() - 1;
//         int ans=INT_MAX;
//   while(low<=high){
//     int mid =(low+high)/2;
//     if(nums[low] <=nums[mid]){
//         ans =min(ans,nums[low]);
//         low=mid+1;
//     }else{
//         ans=min(ans,nums[mid]);
//         high =mid-1;
//     }
//   }return ans;
//      }
// };






//stairs climbing problems
//class Solution {
// public:
//     int climbStairs(int n) {
//    if(n == 0) return 0;
//    if(n ==1) return 1;
//    if(n==2) return 2;
//      int first=1;
//      int second=2;
//      for(int i=3;i<=n;++i){
//         int third=first+second;
//         first=second;
//         second=third;
//      }return second;
//     }
// };





//koko eating bananas----->>>>>>>>>
// class Solution {
//     long long calculateTotalhours(vector<int>& piles, int hourly) {
//         long long totalH = 0;

//         for (int pile : piles) {
//             totalH += ((long long)pile + hourly - 1) / hourly;
//         }

//         return totalH;
//     }

// public:
//     int minEatingSpeed(vector<int>& piles, int h) {
//         int low = 1;
//         int high = *max_element(piles.begin(), piles.end());

//         while (low <= high) {
//             int mid = low + (high - low) / 2;

//             long long TH = calculateTotalhours(piles, mid);

//             if (TH <= h) {
//                 high = mid - 1;
//             } else {
//                 low = mid + 1;
//             }
//         }

//         return low;
//     }
// };






// 1011. Capacity To Ship Packages Within D Days
// class Solution {
//     int findDays(vector<int>& weights, int cap) {
//         int days = 1;
//         int load = 0;
//         for (int i = 0; i < weights.size(); i++) {
//             if (weights[i] + load > cap) {
//                 days += 1;
//                 load = weights[i];
//             } else {
//                 load += weights[i];
//             }
//         }
//         return days;
//     }

// public:
//     int shipWithinDays(vector<int>& weights, int days) {
//         int low = *max_element(weights.begin(), weights.end());
//         int high = accumulate(weights.begin(), weights.end(), 0);
//         while (low <= high) {
//             int mid = (low + high) / 2;
//             int totalDays = findDays(weights, mid);
//             if (totalDays <= days) {
//                 high = mid - 1;
//             } else {
//                 low = mid + 1;
//             }
//         }return low;
//     }
// };










//410. Split Array Largest Sum

// class Solution {
//     int totalsum(vector<int>& nums, int l){
//         int split=1;
//         int total =0;
//         for(int i=0;i<nums.size();i++){
//             if(nums[i]+total > l){
//                 split +=1;
//                 total =nums[i];
//             }else {
//                 total +=nums[i];
//             }
//         }return split;
//     }
// public:
//     int splitArray(vector<int>& nums, int k) {
//         int low=*max_element(nums.begin(),nums.end());
//         int high = accumulate(nums.begin(),nums.end(),0);
//         while(low <=high){
//             int mid =(low +high) /2;
//                  int total_split=totalsum( nums, mid);
//                  if( total_split > k ){
//                     low =mid+1;
//                  }else {
//                     high =mid-1;
//                  }

//                 }return low;
//         }  
// };





// 2226. Maximum Candies Allocated to K Children
// class Solution {
// public:
//     int maximumCandies(vector<int>& candies, long long k) {
//          long long left=1;
//          long long right =*max_element(candies.begin(),candies.end());
//          long long ans =0;
//          while(left <=right){
//             long long mid =(left+right)/2;
//             long long count =0;
//               for (int i :candies){
//                 count +=i/mid;
//               }
//               if(count>=k){
//                 ans=mid;
//                 left=mid+1;
//               }else{
//                 right=mid-1;
//               }
//          }return ans;

//     }
// };




// find kth missing postive number
// class Solution {
// public:
//     int findKthPositive(vector<int>& arr, int k) {
//       int low =0;
//       int high =arr.size()-1;
//       while(low<=high){
//         int mid=(low+high)/2;
//         int missing =arr[mid]-(mid+1);
//         if(missing <k){
//             low=mid+1;
//         }else{
//             high =mid-1;
//         }
//       }return low+k;
//           }
// };





//powerful integers
// #include<cmath>
//     vector<int> powerfulIntegers(int x, int y, int bound) {
//         unordered_set<int>result;
//         if(bound<2) return {};
//         for(int i=0;;i++){
//             long long xi = pow(x,i);
//             if(xi>bound) break;
//             for(int j=0;;j++){
//               long long yj = pow(y,j);
//               long long n=xi+yj;
//                     if(xi+yj>bound) break;
//                         result.insert(n);
//                         if(y==1) break;
//             }
//             if(x==1) break;
//         }
//         vector<int>res(result.begin(),result.end());
//          sort(res.begin(),res.end());
//         return res;
//     }