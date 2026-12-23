class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int n =arr.size();
        int l=0;
        int r=k-1;
        int sum=0;
        for(int i=0;i<k;i++){
            sum+=arr[i];
        }
        int avg=sum/k;
        int count=0;
        if(avg>=threshold) count+=1;
        while(r<n-1){
            sum-=arr[l];
            l++;
            r++;
            sum+=arr[r];
            if(sum/k>=threshold){
                count++;
            }
        }
        return count;
    }
};