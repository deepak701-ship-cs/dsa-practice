class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<bool> glow(n, false);
        int p = 0;
        for (int i = 0; i < n; i++) {
            if (lights[i] != 0) {
                if (p <= lights[i]) p = lights[i];
                else p--;
                glow[i] = true;
            }
            else if (p != 0) {
                p--;
                glow[i] = true;
            }
        }
        p = 0;
        for (int i = n-1; i >= 0; i--) {
            if (lights[i] != 0) {
                if (p <= lights[i]) p = lights[i];
                else p--;
                glow[i] = true;
            }
            else if (p != 0) {
                p--;
                glow[i] = true;
            }
        }
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (i-1 >= 0 && glow[i-1] == false) {
                count++;
                glow[i] = true;
                if (i+1 < n) glow[i+1] = true;
            }
            if (i == n-1 && glow[i] == false) count++;
        }
        return count;
    }
};