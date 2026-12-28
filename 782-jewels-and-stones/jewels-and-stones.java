class Solution {
    public int numJewelsInStones(String j, String s) {
    int n = s.length();
    int ans = 0;
        for(int i=0; i<n; i++){
            if(j.contains(String.valueOf(s.charAt(i)))){
                ans++;
            }
        }
        return ans;
    }
}