class Solution {
public:
    vector<int> t;
    int n;
    int solve (int i, vector<int>& stone){
        if (i >= stone.size()){
            return 0;
        }
        if (t[i] != -1) {
            return t[i];
        }
        int result = INT_MIN;
        result = max(result, stone[i] - solve(i+1, stone));
        if (i+1 < stone.size()){
            result = max(result, stone[i] + stone[i+1] - solve(i+2, stone));
        }
        if (i+2 < stone.size()){
            result = max(result, stone[i] + stone[i+1] + stone[i+2] - solve(i+3, stone));
        }
        return t[i] = result;
    }
    string stoneGameIII(vector<int>& stoneValue) {
        n = stoneValue.size();
        t.resize(n,-1);
        int result = solve(0, stoneValue);
        if (result > 0) return "Alice";
        else if (result < 0) return "Bob";
        else return "Tie";
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna