class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) 
    {
        unordered_map <string,int> freq;
        for(const string w:arr)
        {
            freq[w]++;
        }
        for(const string w:arr)
        {
            if(freq[w]==1)
            {
                k--;
            }
            if(k==0)
            {
                return w;
            }
        }
        return "";
    }
};