class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int m= s1.size();
        int n =s2.size();
        vector<int>nums(26),nums2(26);
        if(m>n) return false;
        for(int i=0;i<m;i++){
            nums[s1[i]-'a']++;
        }

        for(int i=0;i<m;i++){
            nums2[s2[i]-'a']++;
        }
        if(nums==nums2) return true;
        int l=0,r=m-1;
        while(r<n-1){
            nums2[s2[l]-'a']--;
            l++;
            r++;
            nums2[s2[r]-'a']++;
            if(nums==nums2) return true;
            
        }
        return false;

        
        
    }
};