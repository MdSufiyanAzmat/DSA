class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int start = 0, end = n - 1;
        int maxi = 0;
        while(start < end){
            int h = min(height[start], height[end]);
            int base = end - start;
            int area = h * base;
            maxi = max(maxi, area);
            if(height[start] < height[end]){
                start++;
            }else{
                end--;
            }
        }
        return maxi;
        }
};