class Solution {
    public int secondHighest(String s) {
    HashSet<Character> a = new HashSet<>();
        for(char ch : s.toCharArray()){
            if(Character.isDigit(ch)){
                a.add(ch);
            }
        }
    ArrayList<Character> b = new ArrayList<>(a);
    int n = b.size();
        if(n == 1 || n == 0) return -1;
    b.sort(null);
    int ans = Integer.parseInt(String.valueOf(b.get(n-2)));
        return ans;
    }
}