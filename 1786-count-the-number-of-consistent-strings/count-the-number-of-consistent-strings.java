class Solution {
    public int countConsistentStrings(String a, String[] w) {
    int ans = 0;
        for(String s : w){
            boolean check = true;
            for(char ch : s.toCharArray()){
                if(!(a.contains(String.valueOf(ch)))){
                    check = false;
                }
            }
            if(check) ans++;
        }
        return ans;
    }
}