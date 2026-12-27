class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> stk;
        int maxarea = 0,n = heights.size();

        for(int i = 0; i <= n; i++) {
            int curr = (i == n) ? 0 : heights[i];

            if(stk.empty()) {
                stk.push(i);
            }
            else {
                while(!stk.empty() && heights[stk.top()] > curr) {
                    int h = heights[stk.top()];
                    stk.pop();
                    int width;

                    if(stk.empty()) {
                        width =i;
                    }
                    else {
                        width= i -stk.top()- 1;
                    }

                    int currArea= h* width;
                    maxarea =max(maxarea, currArea);
                }
                stk.push(i);
            }
        }
        return maxarea;
    }
};