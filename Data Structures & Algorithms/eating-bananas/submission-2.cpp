class Solution {
public:
    int findm(vector<int> &v){
       int maxi=INT_MIN;
       int n=v.size();
       for(int i=0;i<n;i++){
        maxi=max(maxi,v[i]);
       }
       return maxi;
}
   long long  totalh(vector<int> &v,int hour){
    int n=v.size();
    long long total=0;
    for(int i=0;i<n;i++){
        total+=ceil((double)v[i]/(double)hour);
    }
    return total;
   }
    int minEatingSpeed(vector<int>& piles, int h) {
        int l=1,r=findm(piles);
        while(l<=r){
            int mid=(l+r)/2;
           long long total=totalh(piles,mid);
           if(total<=h) r=mid-1;
           else l=mid+1;
        }
        return l;
    }
};
