// Last updated: 12/27/2026, 1:33:47 AM
1class Solution {
2public:
3    void reverse(vector<int>& nums,int st,int end){
4        while(st < end){
5            swap(nums[st++],nums[end--]);
6        }
7    }
8    void nextPermutation(vector<int>& nums) {
9        int size = nums.size();
10        int brPt = -1;
11        for(int i=size-2;i>=0;i--){
12            if(nums[i] < nums[i+1]){
13                brPt = i;
14                break;
15            }
16        }
17        if(brPt == -1){
18            reverse(nums,0,size-1);
19            return;
20        }
21        int nextGrI = size-1;
22        int nextGrNum = INT_MAX;
23        for(int i=size-1;i>brPt;i--){
24            if(nums[i] > nums[brPt]){
25                if(nums[i] < nextGrNum){
26                    nextGrNum = nums[i];
27                    nextGrI = i;
28                }
29            }
30        }
31        swap(nums[brPt],nums[nextGrI]);
32        reverse(nums,brPt+1,size-1);
33        return;
34    }
35    
36};