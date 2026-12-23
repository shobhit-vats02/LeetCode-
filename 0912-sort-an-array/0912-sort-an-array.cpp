class Solution {
public:
    void quickSort3Way(vector<int>& nums, int low, int high) {
        if (low >= high) return;

        int randomIndex = low + rand() % (high - low + 1);
        swap(nums[low], nums[randomIndex]);
        int pivot = nums[low];

        int lt = low;      
        int i = low + 1;   
        int gt = high;     
        while (i <= gt) {
            if (nums[i] < pivot) {
                swap(nums[lt], nums[i]);
                lt++;
                i++;
            } else if (nums[i] > pivot) {
                swap(nums[i], nums[gt]);
                gt--;
                
            } else {
                i++;
            }
        }

        
        quickSort3Way(nums, low, lt - 1);
        quickSort3Way(nums, gt + 1, high);
    }

    vector<int> sortArray(vector<int>& nums) {
        srand(time(0));
        quickSort3Way(nums, 0, nums.size() - 1);
        return nums;
    }
};
