class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int n = customers.size();
        int count =0;
        for(int i=0;i<n;i++){
            if(grumpy[i]==0){
                count+=customers[i];
            }
        }
        int sum = 0;
        for(int i = 0; i < minutes; i++){
            if(grumpy[i] == 1){
            sum += customers[i];
            }
        }
        int ans=sum;
        int l=0;
        int r=minutes-1;
        while(r<n-1){
            if(grumpy[l]==1){
                sum-=customers[l];
            }
            l++;
            r++;
            if(grumpy[r]==1){
                sum+=customers[r];
            }
            ans=max(ans,sum);

        }
        return count+ans;
        
    }
};