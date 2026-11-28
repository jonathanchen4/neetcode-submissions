class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        //make a stack and push in the values, make a new vector
        //push into new vector[i - old index] when you push in a new 
        //value greater than the previous one
        vector<int> results(temperatures.size(), 0);
        stack<pair<int, int>> stack;

        for(int i = 0; i < temperatures.size(); ++i) {
            int t = temperatures[i];

            while(!stack.empty() && t > stack.top().first) {
                auto pair = stack.top();
                stack.pop();
                results[pair.second] = i - pair.second;
            }
            stack.push({t, i});
        }
        return results;
    }
};
