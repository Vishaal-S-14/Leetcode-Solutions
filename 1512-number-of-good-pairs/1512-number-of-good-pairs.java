class Solution {
    public int numIdenticalPairs(int[] nums) {
        int[] count = new int[101]; // nums[i] is between 1 and 100
        int pairs = 0;
        
        for (int num : nums) {
            pairs += count[num]; // add how many times we've seen this number before
            count[num]++;
        }
        
        return pairs;
    }
}