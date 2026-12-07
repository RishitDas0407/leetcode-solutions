class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2)
    {
        unordered_map <int, int> next;
        stack<int> waiting;
        for(int i:nums2)
        {
            while(!waiting.empty() && i>waiting.top())
            {
                next[waiting.top()]=i;
                waiting.pop();
            }
            waiting.push(i);
        }
        vector<int> answer;
        for (int i : nums1)
        {
            if (next.find(i)==next.end())
            {
                answer.push_back(-1);
            }
            else
            {
                answer.push_back(next[i]);
            }
        }
        return answer;
    }
};