class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int j = m+n-1;
        int k = m-1;
        int i = n-1;
        while (i >= 0 && k >= 0){
            if (nums1[k] >= nums2[i]){
                nums1[j] = nums1[k];
                nums1[k] = 0;
                k--; 
                j--;
            } else {
                nums1[j] = nums2[i];
                nums2[i] = 0;
                i--; 
                j--;
            }
        }
        if (m == 0){
            nums1 = nums2;
        }
        if (k < 0){
            while (i >= 0){
                nums1[j] = nums2[i];
                i--;
                j--;
            }
        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna