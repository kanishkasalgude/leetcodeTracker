class Solution {
    vector<int> parent;
    int find(int i){
        if(parent[i] == i) return i;
        return parent[i] = find(parent[i]);
    }

    void unite(int x, int y){
        int root_x = find(x);
        int root_y = find(y);
        if(root_x != root_y){
            parent[root_x] = root_y;
        }
    }
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);
        for(const auto& p:pairs){
            unite(p[0],p[1]);
        }
        unordered_map<int, vector<int>> components;
        for(int i=0;i<n;i++){
            components[find(i)].push_back(i);
        }
        for(auto& [root, indices]:components){
            string chars = "";
            for(int idx:indices){
                chars+=s[idx];
            }
            sort(chars.begin(), chars.end());
            for(int i=0;i<indices.size();i++){
                s[indices[i]] = chars[i];
            }
        }
        return s;
    }
};
