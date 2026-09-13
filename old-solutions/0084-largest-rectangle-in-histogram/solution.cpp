class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        vector<int> pse(heights.size());
        vector<int> nse(heights.size());
        stack<int> n;
        stack<int> p;
        for(int i=heights.size()-1;i>=0;i--){
            while(!n.empty() && heights[n.top()]>=heights[i]){
                n.pop();
            }
            if(n.empty()) nse[i]=heights.size();
            else nse[i]=n.top();
            n.push(i);
        }
        for(int i=0;i<heights.size();i++){
            while(!p.empty() && heights[p.top()]>=heights[i]){
                p.pop();
            }
            if(p.empty()) pse[i]=-1;
            else pse[i]=p.top();
            p.push(i);
        }
        int max=0;
        for(int i=0;i<heights.size();i++){
            int l=heights[i];
            int b=nse[i]-pse[i]-1;
            int area=l*b;
            if(max<area) max=area;
        }
        return max;
    }
};
