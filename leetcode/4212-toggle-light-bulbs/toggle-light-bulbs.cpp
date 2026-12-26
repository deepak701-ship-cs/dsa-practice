class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> arr(100, 0);
        int c = 0;
        for (const auto& b : bulbs) {
            if (arr[b-1]) {
                arr[b-1] = 0; c--;
            }
            else {
                arr[b-1] = 1; c++;
            }
        }
        if (!c) return {};
        vector<int> r(c);
        c = 0;
        for (int i = 0; i < 100; i++) {
            if (arr[i]) r[c++] = i+1;
        }
        return r;
    }
};