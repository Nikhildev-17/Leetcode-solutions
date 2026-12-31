class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int edge1 = edges[0][0];
        int edge2 = edges[0][1];
        int edge3 = edges[1][0];
        int edge4 = edges[1][1];
        if(edge1 == edge3) return edge1;
        if(edge2 == edge4) return edge2;
        if(edge1 == edge4) return edge1;
        if(edge2 == edge3) return edge2;
        return edge4;
    }
};