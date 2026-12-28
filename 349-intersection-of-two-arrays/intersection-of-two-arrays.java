class Solution {
    public int[] intersection(int[] nums1, int[] nums2) {
    HashSet<Integer> a = new HashSet<>();
    HashSet<Integer> b = new HashSet<>();
        for(int i : nums1){
            a.add(i);
        }
        for(int i : nums2){
            b.add(i);
        }
    a.retainAll(b);
    int n = a.size();
    int[] arr = new int[n];
    int x = 0;
        for(int i : a){
            arr[x] = i;
            x++;
        }
        return arr;
    }
}