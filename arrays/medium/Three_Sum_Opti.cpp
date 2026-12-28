class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        
        int n = nums.size();

        vector<vector<int>> ans;

        sort(nums.begin(), nums.end());

        int target = 0;
        int k = n - 1;
        bool k_moved = false;

        for(int i = 0; i < n - 2; i++) {

            if(i >= 1 && nums[i] == nums[i - 1]) {
                
                continue;

            }

            int j = i + 1;

            while(j < k) {

                if(k_moved == true) {

                    if(nums[k] == nums[k + 1]) { 

                        k--;
                        continue;
                        
                    }
                }

                if(j > i + 1 && nums[j] == nums[j - 1]) {
                    
                    j++;
                    continue;

                }

                int sum = nums[i] + nums[j] + nums[k];

                if(sum != target) {

                    if(sum < target) {

                        j++;

                    }

                    else {

                        k--;

                    }

                }

                else {

                    vector<int> temp = {nums[i], nums[j], nums[k]};
                    ans.push_back(temp);

                    k--;
                    k_moved = true;
                    j++;   

                }

            }

            k = n - 1;
            k_moved = false;

        }

        return ans;
    }
};