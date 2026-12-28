class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {

        int n = nums.size();
        
        vector<vector<int>> ans;

        sort(nums.begin(), nums.end());

        for(int i = 0; i < n - 3; i++) {
            
            if(i > 0 && nums[i] == nums[i - 1]) {

                continue;

            }
            
            int j = i + 1;

            int k = j + 1;

            int l = n - 1;

            while(j < n - 2) {
                        
                if(j > i + 1 && nums[j] == nums[j - 1]) {

                    j++;
                    k = j + 1;
                    l = n - 1;
                    continue;

                }

                if(k >= l) {

                    j++;
                    k = j + 1;
                    l = n - 1;
                    continue;

                }

                if(k > j + 1 && nums[k] == nums[k - 1]) {
                    
                    k++;
                    continue;

                }

                if(l < n - 1 && nums[l] == nums[l + 1]) {
                    
                    l--;
                    continue;

                }

                long long sum = (long long)nums[i] + nums[j] + nums[k] + nums[l];

                if(sum != target) {

                    if(sum < target) {

                        k++;

                    }

                    else {

                        l--;

                    }

                }

                else {

                    vector<int> temp = {nums[i], nums[j], nums[k], nums[l]};

                    ans.push_back(temp);

                    k++;
                    l--;

                }
            }
        }

        return ans;

    }
};