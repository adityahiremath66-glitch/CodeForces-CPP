class Solution {
public:
    int calculateScore(string w, string c, vector<int>& l) {
    int n = l.size();
    map<char,int> mp;
    int ans = 0;
        for(int i=0; i<w.length(); i++){
            mp[w[i]]++;
        }
            for(int i=0; i<n; i++){
                if(mp.find(c[i]) != mp.end()){
                    if(mp[c[i]] <= l[i]){
                        ans += mp[c[i]];
                    }else{
                        ans += l[i];
                    }
                }
            }
        
        return ans;
    }
};