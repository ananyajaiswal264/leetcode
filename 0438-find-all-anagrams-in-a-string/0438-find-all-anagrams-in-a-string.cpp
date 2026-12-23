class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int m =s.length(),n=p.size();
        vector<int> nums1(26),nums2(26);
        vector<int>ans;
        if(m<n) return ans;

        for(int i=0;i<n;i++) nums1[p[i]-'a']++;
        for(int i=0;i<n;i++) nums2[s[i]-'a']++;
        if(nums1==nums2) ans.push_back(0);
        int l=0;
        int r=n-1;
        while(r<m-1){
            nums2[s[l]-'a']--;
            l++;
            r++;
            nums2[s[r]-'a']++;
            if(nums1==nums2) ans.push_back(l);
        }
        return ans;
    }
};