
class Solution {
public:

    int partition(vector<int>& nums, int low, int high) {

        int pivot = nums[high];

        int i = low;

        for (int j = low; j < high; j++) {

            // Move larger elements to the left
            if (nums[j] > pivot) {

                swap(nums[i], nums[j]);
                i++;
            }
        }

        // Place pivot in its correct position
        swap(nums[i], nums[high]);

        return i;
    }

    int findKthLargest(vector<int>& nums, int k) {

        int target = k - 1;

        int low = 0;
        int high = nums.size() - 1;

        while (low <= high) {

            int pivotIndex = partition(nums, low, high);

            if (pivotIndex == target) {
                return nums[pivotIndex];
            }

            else if (pivotIndex > target) {

                high = pivotIndex - 1;
            }

            else {

                low = pivotIndex + 1;
            }
        }

        return -1;
    }
};
