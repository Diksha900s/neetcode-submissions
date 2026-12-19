class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n=heights.size();
        int l=0,r=n-1;
        int ans =0;
        while(l<r){
            int height=min(heights[l],heights[r]);
            int width=r-l;
            int curr=height*width;
            ans=max(ans,curr);
            heights[l]<heights[r]?l++:r--;
        }
        return ans;
    }
};
