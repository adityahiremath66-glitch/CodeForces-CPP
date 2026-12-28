class Solution {
    public String capitalizeTitle(String t) {
    String[] arr = t.split("\\s+");
    StringBuilder ans = new StringBuilder();
        for(String str : arr){
            if(str.length() <= 2){
                ans.append(str.toLowerCase());
                ans.append(" ");
            }else{
                String b = str.toLowerCase();
                StringBuilder a = new StringBuilder(b);
                a.setCharAt(0,Character.toUpperCase(a.charAt(0)));
                ans.append(a);
                ans.append(" ");
            }
        }
    int n = ans.length();
        ans.deleteCharAt(n-1);

        return ans.toString();
    }
}