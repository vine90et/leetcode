class Solution {
public:
    int minimumBuckets(string h) {
        int n = h.size();
        vector<bool> food(n, false);
        int ans = 0;
        for(int i = 0;i < n;i++){
            if(h[i] == 'H'){
                if(i > 0 && food[i-1]){
                    continue;
                }else if(i != n-1 && h[i+1] == '.'){
                    food[i+1] = true;
                    ans++;
                }else if(i > 0 && h[i-1] == '.'){
                    ans++;
                }else{
                    return -1;
                }
            }
        }
        return ans;
    }
};