#include<bits/stdc++.h>
using namespace std;


// vector<int>pairsum(vector<int>nums,int target){
//     int n=nums.size();
//     vector<int>ans;
//     int i=0;
//     int j=n-1;
//     while(i<j){
//         int pairsum =nums[i]+nums[j];
//         if(pairsum <target){
//             i++;
//         }else if(pairsum >target){
//             j--;
//         }else{
//             ans.push_back(i);
//             ans.push_back(j);
//         }
//     }return ans;

// }
int main (){
   //1.// int arr[]={89,9,75,68,2};
    // int n=5;
    // for(int i=0;i<n/2;i++){
        // swap(arr[i],arr[n-i-1]);          // reverse an array
    // }for(int x: arr)
    //     cout << x << " ";



    //2.//find the second largest elements
    // int largest=INT_MIN;
    // int second=INT_MIN;
    // int arr[]={8,6,9,52,3,9,7,3,99};
    // int n=9;
    // for(int i=0;i<n;i++){
    //     if(arr[i]>largest){
    //         second =largest;
    //         largest=arr[i];
    //     }else if(arr[i]>second &&arr[i]!=largest){
    //         second =arr[i];
    //     }
    // }cout<<largest<<"  "<<second;
    




    //4.//maximum subarray sum by kadanes algorithem
    // int arr[]={-2,1,-3,4,-1,2,1,-5,4};
    // int n=9;
    // int cursum =0;
    // int maxsum =INT_MIN;
    // for(int i=0;i<n;i++){
    //     cursum +=arr[i];
    //     maxsum=max(maxsum,cursum);
    //     if(cursum <0){
    //         cursum=0;
    //     }
    // }cout << "maximun subarray sum ="<< maxsum;





    //5.//majority elements in brute force approach for leetcode solving
    // int majorityelements(vector<int>&arr){
    //     int n=arr.size()
    //     for(int i=0;i<n;i++){
    //         int count=0;
    //         for(int j=0;j<n;j++){
    //             if(arr[i] == arr[j]){
    //                 count++;
    //             }
    //         }if(count >n/2){
    //             return arr[i];
    //         }
    //     }return -1;
    // }




//6.//
// vector<int>nums={2,7,11,5};
//   int target=9;                          pair sum by two pointer approach
//   vector<int>ans=pairsum(nums,target);
//   cout << ans[0]<< " "<< ans[1];




//7.//. Left Rotate Array by 1 Position output 2,3,4,5,1
//    int arr[] = {1,2,3,4,5};
//     int n = 5;
//     int temp = arr[0];
//     for(int i = 1; i < n; i++){
//         arr[i-1] = arr[i];
//     }
//     arr[n-1] = temp;
//     for(int x: arr) cout << x << " ";








//9.//find frequency of each elements
// vector<int>arr={1,2,2,3,1,4,2};
// int n=7;
// unordered_map<int,int>freq;
// for(int i=0;i<7;i++){
//     freq[arr[i]]++;
// } for(auto it:freq)
//     cout <<it.first<<"-->"<<it.second<<endl;




//10.move all zeros to the end//class Solution {
// public:
//     void moveZeroes(vector<int>& nums) {
//         vector<int> temp;

//         // store non-zero elements
//         for (int i = 0; i < nums.size(); i++) {
//             if (nums[i] != 0) {
//                 temp.push_back(nums[i]);
//             }
//         }

//         // fill back
//         int nz = temp.size();

//         for (int i = 0; i < nz; i++) {
//             nums[i] = temp[i];
//         }

//         for (int i = nz; i < nums.size(); i++) {
//             nums[i] = 0;
//         }
//     }
// };
//     return 0;
// }







//11.kth rotate array
// class Solution {
// public:
//     void rotate(vector<int>& nums, int k) {
//         int n = nums.size();
//         k = k % n;

//         reverse(nums.begin(), nums.end());
//         reverse(nums.begin(), nums.begin() + k);
//         reverse(nums.begin() + k, nums.end());
//     }
// };




//12. find missing numbe in an array
// class Solution {
// public:
//     int missingNumber(vector<int>& nums) {
//    int XOR1=0;
//    int XOR2=0;
//    int n=nums.size();
//    for(int i=0;i<n;i++){
//     XOR1=XOR1^nums[i];
//     XOR2=XOR2^(i+1);
//    }return XOR1^XOR2;

//     }
// };


// class Solution {
// public:
//     int missingNumber(vector<int>& nums) {
//         int sum1 =0;
//         int n=nums.size();
//          int sum2=n*(n+1)/2;
//         for(int i=0;i<nums.size();i++){
//             sum1+=nums[i];
//         }return sum2-sum1;

//     }
// };





//*maximum consecutive ones 
// class Solution {
// public:
//     int findMaxConsecutiveOnes(vector<int>& nums) {
//         int maxi=0;
//         int count=0;
//         for(int i=0;i<nums.size();i++){
//             if(nums[i] == 1){
//                 count ++;
//                 maxi=max(maxi,count);
//             }else {
//                 count =0;
//             }
//         }return maxi;
//     }
// };




//longest subarray sum k of positive numvbbers by two pointer approach
//class Solution {
// public:
//     int subarraySum(vector<int>& nums, int k) {
//         int left = 0;
//         int sum = 0;
//         int maxlen = 0;

//         for (int right = 0; right < nums.size(); right++) {
//             sum += nums[right];

//             while (left <= right && sum > k) {
//                 sum -= nums[left];
//                 left++;
//             }

//             if (sum == k) {
//                 maxlen = max(maxlen, right - left + 1);
//             }
//         }

//         return maxlen;
//     }
// };




//class Solution {
// public:
//     int removeDuplicates(vector<int>& nums) {
//         if (nums.size() == 0) return 0;

//         int i = 0; // last unique index

//         for (int j = 1; j < nums.size(); j++) {
//             if (nums[j] != nums[i]) {
//                 i++;
//                 nums[i] = nums[j];
//             }
//         }

//         return i + 1;
//     }
// };




//class Solution {
// public:
//     vector<int> getConcatenation(vector<int>& nums) {
//         int n = nums.size();
//         vector<int> ans(2 * n); // correct vector initialization

//         for (int i = 0; i < n; i++) {
//             ans[i] = nums[i];
//             ans[i + n] = nums[i]; // assignment
//         }

//         return ans;
//     }
// };



// class Solution {
// public:
//     vector<int> twoSum(vector<int>& nums, int target) {
//            map<int,int>mpp;
//            for(int i=0;i<nums.size();i++){
//             int a=nums[i];
//             int more=target-a;
//             if(mpp.find(more) !=mpp.end()){
//                 return {mpp[more],i};
//             }
//             mpp[a]=i;
//            }return{-1,-1};
//     }
// };



//class Solution {
// public:
//     vector<int> twoSum(vector<int>& nums, int target) {
//   int left=0;
//   int n=nums.size();
//   int right=n-1;
//   while(left<right){
//     int sum =nums[left]+nums[right];
//     if(sum ==target){
//         return "YES";
//     }else if(sum <target) left++;
//   }else{reght--;}
//     }return "no";
// };




//#include <bits/stdc++.h>
// using namespace std;

// class Solution {
// public:
//     // Function to sort an array containing only 0s, 1s, and 2s
//     void sortZeroOneTwo(vector<int>& nums) {
//         // Count of 0s, 1s, and 2s
//         int cnt0 = 0, cnt1 = 0, cnt2 = 0;

//         // First pass: Count the number of 0s, 1s, and 2s
//         for (int i = 0; i < nums.size(); i++) {
//             if (nums[i] == 0) cnt0++;
//             else if (nums[i] == 1) cnt1++;
//             else cnt2++;
//         }

//         // Second pass: Fill the array with 0s, then 1s, then 2s

//         // Fill the first 'cnt0' elements with 0
//         for (int i = 0; i < cnt0; i++) {
//             nums[i] = 0;
//         }

//         // Fill the next 'cnt1' elements with 1
//         for (int i = cnt0; i < cnt0 + cnt1; i++) {
//             nums[i] = 1;
//         }

//         // Fill the remaining elements with 2
//         for (int i = cnt0 + cnt1; i < nums.size(); i++) {
//             nums[i] = 2;
//         }
//     }
// };

// // Driver code
// int main() {
//     vector<int> nums = {0, 2, 1, 2, 0, 1};

//     Solution sol;
//     sol.sortZeroOneTwo(nums);

//     cout << "After sorting:" << endl;
//     for (int i = 0; i < nums.size(); i++) {
//         cout << nums[i] << " ";
//     }
//     cout << endl;

//     return 0;
// }




//sorting 0s 1s 2s
// class Solution {
// public:
//     void sortColors(vector<int>& nums) {
//         int cnt0=0;
//         int cnt1=0;
//         int cnt2=0;
//         for(int i=0;i<nums.size();i++){
//             if(nums[i]==0)cnt0++;
//             else if(nums[i]==1)cnt1++;
//             else cnt2++;
//         }for(int i=0;i<cnt0;i++){
//             nums[i]=0;
//         }for(int i=cnt0;i<cnt0+cnt1;i++){
//             nums[i] =1;
//         }for(int i = cnt0 + cnt1;i<nums.size();i++){
//             nums[i] =2;
//         }
//     }
// };





// class Solution {
// public:
//     int majorityElement(vector<int>& nums) {
//           int n = nums.size();
//     sort(nums.begin(),nums.end());
//     int freq =1 , ans= nums[0];
//     for ( int i=1;i<n;i++){
//         if(nums[i] == nums[i-1]){
//             freq ++ ;
//         } else {freq =1;ans =nums[i];}
//         if(freq > n/2){
//             return ans ;
//         }
//     }  
//     return ans;
//   } 
// };






//mores voting algo
// class Solution {
// public:
//     int majorityElement(vector<int>& nums) {
//        int n=nums.size();
//          int cnt=0;
//          int el;
//            for(int i=0;i<n;i++){
//             if(cnt == 0){
//                 cnt=1;
//                 el=nums[i];
//             }else if (nums[i] ==el){
//                 cnt++;
//             }else{
//                 cnt--;
//             }
//            }int cnt1=0;
//            for(int i=0;i<n;i++){
//             if(nums[i] == el){
//                 cnt1++;
//             }
//            }if(cnt1 >n/2){
//             return el;
//            }return -1;
//   } 
// };





//most frequent even 
// class Solution {
// public:
//     int mostFrequentEven(vector<int>&v) {
//     map<int,int>mpp;
//        for(int i=0;i<v.size();i++){
//         if(v[i] %2 ==0){
//             mpp[v[i]]++;
//         }
//        }int maxfreq=0;
//        int ans=-1;
//        for(auto it:mpp){
//         int num =it.first;
//         int frq=it.second;
//         if(frq>maxfreq){
//             ans=num;
//             maxfreq=frq;
//         }
//        }return ans;
//     }
// };





//majority element of returning thwe values greter frequency thamn n/3
// class Solution {
// public:
//     vector<int> majorityElement(vector<int>& nums) {
//         int n=nums.size();
//         map<int,int>mpp;
//         for(int x:nums){
//             mpp[x]++;
//         }int count=0;
//         vector<int>result;
//         for(auto it:mpp){
//             if(it.second >n/3){
//                 result.push_back(it.first);
//             }
//         }return vector(result.begin(),result.end());
//     }
// };





//suffle the array
// Q2. Shuffle the Array
// class Solution {
// public:
//     vector<int> shuffle(vector<int>& v, int n) {
//         int k=v.size();
//         vector<int>p;
//         for(int i=0;i<n;i++){
//            p.push_back(v[i]);
//            p.push_back(v[n+i]);
//         }return p;

//     }
// };





//median of two sorted arrays
// class Solution {
// public:
//     double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
//         int m=nums1.size();
//         int n=nums2.size();
//         int s=m+n;
//         float ans = -1;
//         vector<int>merged(s);
//         for(int i=0;i<m;i++){
//             merged[i]=nums1[i];
//         }for(int i=0;i<n;i++){
//             merged[m+i]=nums2[i];
//         }sort(merged.begin(),merged.end());
//         if(s%2 == 0){
//           ans =(merged[s/2 - 1] + merged[s/2]) / 2.0;
//         }else{
//             ans = merged[s/2];
//         }return ans;
//     }
// };







//kadanes algorythem to find maximum subarray sum
// class Solution {
// public:
//     int maxSubArray(vector<int>& nums) {
//      long long sum =0; 
//      int maxi =INT_MIN;
//     for(int i=0;i<nums.size();i++){
//         sum +=nums[i];
//         if(sum >maxi){
//             maxi=sum;
//         }
//         if(sum <0){
//             sum =0;
//         }
//     }return maxi;

//     }
// };


//for the same problem when have to return the index of starting and ending by this we can also get the sub array
// class Solution {
// public:
//     vector<int> maxSubArrayIndices(vector<int>& nums) -{
//         long long sum = 0;
//         long long maxi = LLONG_MIN;

//         int start = 0, end = 0;
//         int tempStart = 0;

//         for (int i = 0; i < nums.size(); i++) {

//             // if starting fresh
//             if (sum == 0) {
//                 tempStart = i;
//             }

//             sum += nums[i];

//             // update best answer
//             if (sum > maxi) {
//                 maxi = sum;
//                 start = tempStart;
//                 end = i;
//             }

//             // reset if negative
//             if (sum < 0) {
//                 sum = 0;
//             }
//         }

//         return {start, end};
//     }
// };





//rearange elements by sing
// class Solution {
// public:
//     vector<int> rearrangeArray(vector<int>& nums) {
//               vector<int>pos;
//               vector<int>neg;
//               for(int i=0;i<nums.size();i++){
//                 if(nums[i]>0){
//                     pos.push_back(nums[i]);
//                 }else{
//                     neg.push_back(nums[i]);
//                 }
//               }vector<int>result;
//               for(int i=0;i<pos.size();i++){
//                 result.push_back(pos[i]);
//                 result.push_back(neg[i]);
//               }return result;
//     }
// };






//next permutations
// class Solution {
// public:
//     void nextPermutation(vector<int>& nums) {
//         int ind = -1;
//         int n = nums.size();
//         for (int i = n - 2; i >= 0; i--) {
//             if (nums[i] < nums[i + 1]) {
//                 ind = i;
//                 break;
//             }
//         }
//         if (ind == -1) {
//             reverse(nums.begin(), nums.end());
//             return;
//         }
//         for (int i = n - 1; i > ind; i++) {
//             if (nums[i] > nums[ind]) {
//                 swap(nums[i], nums[ind]);
//                 break;
//             }
//         }
//         reverse(nums.begin() + ind + 1, nums.end());
//     }
// };








//longest consecutive ones
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if (n == 0) {
            return 0;
        }
        sort(nums.begin(), nums.end());
        int cnt = 1;
        int maxi = 1;
        for (int i = 1; i < n; i++) {
            if (nums[i] == nums[i-1]) {
                continue;
            } else if (nums[i] == nums[i-1] + 1) {
                cnt++;

            } else {
                maxi = max(maxi, cnt);
                cnt = 1;
            }
        }
        return max(maxi, cnt);
    }
};