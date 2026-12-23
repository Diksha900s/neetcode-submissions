class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.length();
        unordered_set<char> st;
        int l=0,maxi=0;
        for(int i=0;i<n;i++){
            while(st.find(s[i])!=st.end()){
                st.erase(s[l]);
                l++;
            }
            st.insert(s[i]);
            maxi=max(maxi,i-l+1);
        }
        return maxi;
    }
};
