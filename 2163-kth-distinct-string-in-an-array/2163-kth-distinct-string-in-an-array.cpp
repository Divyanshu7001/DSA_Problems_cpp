class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {

        unordered_map<string, int> freq;

        for (string& str : arr)
            freq[str]++;

        for (string& p : arr) {
            if (freq[p] == 1) {
                k--;
                if (k == 0)
                    return p;
            }
        }

        return "";
    }
};