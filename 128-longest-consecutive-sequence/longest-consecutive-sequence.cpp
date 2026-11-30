class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();

        unordered_set<int> st;

        for(auto x : nums){
            st.insert(x);
        }
        int ans =0;

        for(auto x : st){
            int cnt=0;
            if(st.find(x -1) == st.end()){
                while(st.find(x) != st.end()){
                    cnt++;
                    x++;
                }
            }

            ans= max(ans  ,cnt);
        }

        return ans;
    }
};