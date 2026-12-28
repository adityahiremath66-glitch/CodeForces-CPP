class Solution {
    public boolean halvesAreAlike(String s) {
    int n = s.length();
    String v = "AEIOUaeiou";
    String a = s.substring(0,n/2);
    String b = s.substring(n/2);
    int cnt1=0,cnt2=0;
        for(char ch : a.toCharArray()){
            if(v.contains(String.valueOf(ch))){
                cnt1++;
            }
        }
        for(char ch : b.toCharArray()){
            if(v.contains(String.valueOf(ch))){
                cnt2++;
            }
        }
        return cnt1 == cnt2;
    }
}