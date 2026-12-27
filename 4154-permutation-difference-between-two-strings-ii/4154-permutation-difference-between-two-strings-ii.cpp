class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        int n=s.size();
        long long sum=0;
        vector<vector<int>> indext(26);
        vector<int> currt(26,0);

        // Make a list for t at what indexes ch is available
        for(int i=0; i<n; i++){
            indext[t[i]-'a'].push_back(i);
        }
        //Traverse s for the "min" diff
        for(int i=0; i<n; i++){
            char ch=s[i]-'a';
            int j=indext[ch][currt[ch]];
            long long diff= abs(i-j);
            sum+=diff;
            currt[ch]++;
        }
        return sum;
    }
};