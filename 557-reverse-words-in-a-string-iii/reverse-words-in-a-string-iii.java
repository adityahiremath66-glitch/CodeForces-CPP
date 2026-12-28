class Solution {
    public String reverseWords(String s) {
    String[] arr = s.split("\\s+");
    StringBuilder sb = new StringBuilder();
        for(String str : arr){
            StringBuilder a = new StringBuilder(str);
            sb.append(a.reverse());
            sb.append(" ");
        }
    int n = sb.length();
        sb.deleteCharAt(n-1);
        return sb.toString();
    }
}