class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.length();
        int cnt = 0;
        for (int  i = 0; i < n; i++){
            if (hamsters[i] == 'H') cnt++;
        }
        int ans = 0;
        for (int i = 0; i < n; i++){
            if (i+2 < n && hamsters[i] == 'H' && hamsters[i+2] == 'H'){
                hamsters[i+1] = 'F';
                ans++;
                cnt-=2; 
                hamsters[i] = 'A';
                hamsters[i+2] = 'A';
            }
            else if (i+3 < n && hamsters[i+1] == 'H' && hamsters[i+3] == 'H' && hamsters[i] == '.'){
                continue;
            }
            else if (i+1 < n && hamsters[i] == '.' && hamsters[i+1] == 'H'){
                cnt--;
                ans++;
                hamsters[i+1] = 'A';
                hamsters[i]='F';
            }
            else if (i==n-1 && n > 1 && hamsters[i] == 'H' && hamsters[i-1] == '.'){
                cnt--;
                ans++;
                hamsters[i-1] = 'F';
                hamsters[i] = 'A';
            }
            else if (i+1 < n && hamsters[i] == 'H' && hamsters[i+1] == '.'){
                cnt--;
                ans++;
                hamsters[i] = 'A';
                hamsters[i+1] = 'F';
            }
        }
        if (cnt == 0) return ans;
        return -1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna