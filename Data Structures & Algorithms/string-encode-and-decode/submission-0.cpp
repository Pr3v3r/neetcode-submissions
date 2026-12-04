class Solution {
public:

string encode(vector<string>& strs) {
    string ans;

    for(int i = 0; i < strs.size(); i++){
        ans += to_string(strs[i].size()) + "#"+ strs[i];
    }

    return ans;
}

vector<string> decode(string s) {
    vector<string> ans;
    int i = 0;

    while(i < s.size()){

        // Find separator
        int j = i;
        while(s[j] != '#'){
            j++;
        }

        // Extract length
        int length = stoi(s.substr(i, j - i));

        // Extract original word
        string word = s.substr(j + 1, length);

        // Store word
        ans.push_back(word);

        // Move to next encoded word
        i = j + 1 + length;
    }

    return ans;
}
};
