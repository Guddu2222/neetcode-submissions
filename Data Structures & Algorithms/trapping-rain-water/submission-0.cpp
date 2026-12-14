class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int left = 0;
        int right =n-1;
        int leftbar =height[left];
        int rightbar =height[right];
        int water =0;
        while(left<right){
          if(leftbar<rightbar){
            left++;
            leftbar=max(leftbar,height[left]);
            water+=leftbar-height[left];
          }else{
            right--;
            rightbar=max(rightbar,height[right]);
            water+=rightbar-height[right];
          }
        }
        return water;
    }
};
