class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int m = s.length();
        int n = p.length();

        vector<int> ans;

        if(n > m) return ans;

        vector<int> pFreq(26, 0);
        vector<int> sFreq(26, 0);

        // Frequency of characters in p
        for(int i = 0; i < n; i++){
            pFreq[p[i] - 'a']++;
        }

        // First window
        for(int i = 0; i < n; i++){
            sFreq[s[i] - 'a']++;
        }

        if(pFreq == sFreq){
            ans.push_back(0);
        }

        // Sliding window
        int l = 0;
        int r = n - 1;

        while(r < m - 1){
            sFreq[s[l] - 'a']--;
            l++;

            r++;
            sFreq[s[r] - 'a']++;

            if(pFreq == sFreq){
                ans.push_back(l);
            }
        }

        return ans;
    }
};