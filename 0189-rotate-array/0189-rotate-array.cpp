class Solution {
public:
    void rotate(vector<int>& v, int k) {
        int n = v.size();
        
        if (n == 0) return;

        k = k % n;
       std::reverse(v.begin(), v.end());
    // now reverse first k elemtnts
       std::reverse(v.begin() , v.begin()+k);
    // now reverse lat elemnts
    reverse(v.begin() + k, v.end());
    }
};