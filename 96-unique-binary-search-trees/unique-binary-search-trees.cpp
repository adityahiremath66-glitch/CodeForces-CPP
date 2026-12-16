class Solution {
public:
    long long catalyn_num(int n){
        if(n <= 1) return 1;

        return catalyn_num(n-1)*2*(2*n-1)/(n+1);
    }
    int numTrees(int n) {
        return (int)catalyn_num(n);
    }
};