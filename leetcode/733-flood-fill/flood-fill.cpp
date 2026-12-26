class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int m = image.size();
        int n  = image[0].size();
        int oc = image[sr][sc];
        if (oc == color) return image;
        else image[sr][sc] = color;
        queue<pair<int, int>> q;
        q.push({sr, sc});
        while (!q.empty()) {
            auto [x,y] = q.front();
            q.pop(); 
            image[x][y] = color; 
            if (x-1 >= 0 && image[x-1][y] == oc) {
                image[x-1][y] = color; q.push({x-1, y});
            }
            if (x+1 < m && image[x+1][y] == oc) {
                image[x+1][y] = color; q.push({x+1, y});
            }
            if (y-1 >= 0 && image[x][y-1] == oc) {
                image[x][y-1] = color; q.push({x, y-1});
            }
            if (y+1 < n && image[x][y+1] == oc) {
                image[x][y+1] = color; q.push({x, y+1});
            }
        }
        return image;
    }
};