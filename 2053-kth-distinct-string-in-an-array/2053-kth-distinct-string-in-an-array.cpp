class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
    unordered_map<string, int> count;
    for (const auto& str : arr) {
        count[str]++;
    }

    // Step 2: Find distinct strings
    vector<string> distinct_strings;
    for (const auto& str : arr) {
        if (count[str] == 1) {
            distinct_strings.push_back(str);
        }
    }

    // Step 3: Return the k-th distinct string if it exists
    if (k <= distinct_strings.size()) {
        return distinct_strings[k - 1];
    } else {
        return "";
    }
}
};