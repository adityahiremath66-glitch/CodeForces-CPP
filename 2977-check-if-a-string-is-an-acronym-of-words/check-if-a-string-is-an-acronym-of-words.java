class Solution {
    public boolean isAcronym(List<String> w, String s) {
    StringBuilder sb = new StringBuilder();
        for(String str : w){
            sb.append(str.charAt(0));
        }
    String ans = sb.toString();
    
        return ans.equals(s);
    }
}