class Solution {
public:

    long long subArrayRanges(vector<int>& nums) {
        long long sum = 0;
        int n = nums.size();
        long long maxsum = 0 , minsum = 0; 
        vector<int> pse(n) , nse(n);  //prev smaller elements, next smaller el
        vector<int> pge(n) , nge(n);  //prev great, next great
        stack<int> sst , gst;    //sst for smaller el stacks, and gst for greater
  
        for(int i = 0 ; i < n ; i++){
            //prev smaller elements storing for whole array
            while(!sst.empty() && nums[i] <= nums[sst.top()]){
                sst.pop();
            }

            pse[i] = sst.empty() ? -1 : sst.top();

            sst.push(i);

            //prev greater el storing for whole array
            while(!gst.empty() && nums[i] >= nums[gst.top()]){
                gst.pop();
            }

            pge[i] = gst.empty() ? -1 : gst.top();

            gst.push(i);
        }

        while(!sst.empty()){
            sst.pop();
        }
        while(!gst.empty()){
            gst.pop();
        }

        for(int i = n-1 ; i >= 0 ; i--){
            //next smaller elements storing for whole array
            while(!sst.empty() && nums[i] < nums[sst.top()]){
                sst.pop();
            }

            nse[i] = sst.empty() ? n : sst.top();

            sst.push(i);

            //next greater el storing for whole array
            while(!gst.empty() && nums[i] > nums[gst.top()]){
                gst.pop();
            }

            nge[i] = gst.empty() ? n : gst.top();

            gst.push(i);
        }

        for(int i = 0 ; i < n ; i++){
            minsum += (long long) nums[i] * (i - pse[i]) * (nse[i] - i);
            maxsum += (long long) nums[i] * (i - pge[i]) * (nge[i] - i);
        }

        return maxsum - minsum;
    }
};