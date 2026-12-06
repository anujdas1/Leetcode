class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n=nums.size();
        deque<int> dq;
        vector<int> ans;
        dq.push_back(nums[0]);
        for(int i=1; i<k; i++){
            if(dq.back()>=nums[i]) dq.push_back(nums[i]);
            else{
                while(!dq.empty() && dq.back()<nums[i]){
                    dq.pop_back();
                }
                dq.push_back(nums[i]);
            }
            
            
        }
        ans.push_back(dq.front());

        for(int i=k; i<n; i++){
            if(dq.front()==nums[i-k]){
                dq.pop_front();
            }
            if(dq.back()>=nums[i]) dq.push_back(nums[i]);
            else{
                while(!dq.empty() && dq.back()<nums[i]){
                    dq.pop_back();
                }
                dq.push_back(nums[i]);
            }
            ans.push_back(dq.front());
        }

        return ans;
    }
};