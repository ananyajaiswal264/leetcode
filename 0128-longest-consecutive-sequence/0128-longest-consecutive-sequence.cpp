class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n =nums.size();
        unordered_set<int>st(nums.begin(),nums.end());
        int maxi=0;
        for(int num:st){
            int count =0;

            //checking if its the first element in the series
            if(st.find(num-1)==st.end()){
                 count=1;
                 int x=num+1;
                 while(st.find(x)!=st.end()){
                    x++;
                    count++;
                 }
                 maxi=max(maxi,count);
            }

        }
        return maxi;
        
    }
};