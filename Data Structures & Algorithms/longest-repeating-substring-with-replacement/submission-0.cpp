class Solution {
public:
    int characterReplacement(string s, int k) {
      int n=s.length();
      vector<int> hash(26,0);
      int j=0,maxf=0,maxl=0;
      for(int i=0;i<n;i++){
        hash[s[i]-'A']++;
        maxf=max(maxf,hash[s[i]-'A']);
        while((i-j+1)-maxf>k){
            hash[s[j]-'A']--;
            j++;
        }
        maxl=max(maxl,i-j+1);
      }  
      return maxl;
    }
};
