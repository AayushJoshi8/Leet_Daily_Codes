class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long ans = INT_MAX;
        int index = 0;

        long long totalSum = 0;
        for(int i=0;i<n;i++){
            totalSum += nums[i];
        }

        long long LS = 0;
        long long RS = 0;

        for(int i=0;i<n;i++){
            LS += nums[i]; // LS calculate hota rahega with iteration 
            RS = totalSum - LS; //LS + RS = totalSum

            int left_elements = i+1;
            int right_elements = n - left_elements; //n1 + n2 = n

            long long left_avg = LS / left_elements;

            long long right_avg = 0;
            if(i != n-1)
            right_avg = RS / right_elements;

            long long diff = abs(left_avg - right_avg);
            if(diff < ans){
                ans = diff;
                index = i;
            }
        }
        return index;
    }
};
