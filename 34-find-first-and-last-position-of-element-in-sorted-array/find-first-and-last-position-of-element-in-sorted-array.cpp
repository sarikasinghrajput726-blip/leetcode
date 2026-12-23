class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {

        int size = nums.size();
        int ansfirst = -1;
        int anslast = -1;

        // First occurrence
        int start = 0;
        int end = size - 1;

        while(start <= end) {

            int mid = start + (end - start) / 2;

            if(nums[mid] == target) {
                ansfirst = mid;
                end = mid - 1;
            }
            else if(nums[mid] < target) {
                start = mid + 1;
            }
            else {
                end = mid - 1;
            }
        }

        // Last occurrence
        start = 0;
        end = size - 1;

        while(start <= end) {

            int mid = start + (end - start) / 2;

            if(nums[mid] == target) {
                anslast = mid;
                start = mid + 1;
            }
            else if(nums[mid] < target) {
                start = mid + 1;
            }
            else {
                end = mid - 1;
            }
        }

        return {ansfirst, anslast};
    }
};