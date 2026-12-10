//week14-3.cpp 學習計畫 Math 第4題
//leecode 976. Largest Perimeter Triangle
class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
        //只能用一個迴圈
        //不能用三個迴圈挑3個邊
        sort(nums.begin(),nums.end());
        int n = nums.size();
        for(int i=n-1;i>=2;i--){
            if(nums[i-2]+nums[i-1]>nums[i]){
                return nums[i-2]+nums[i-1]+nums[i];
            }
        }
        return 0;
    }
};
