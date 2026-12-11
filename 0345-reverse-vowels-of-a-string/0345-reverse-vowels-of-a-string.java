class Solution {
    public String reverseVowels(String s) {
        int i = 0;
        int j = s.length() - 1;

        char[] arr = s.toCharArray();
        String str = "aeiouAEIOU";

        while (i < j) {
            if (str.indexOf(arr[i]) == -1) {
                i++;
            }
            else if (str.indexOf(arr[j]) == -1) {
                j--;
            }
            else {
                char ch = arr[i];
                arr[i] = arr[j];
                arr[j] = ch;

                i++;
                j--;
            }
        }

        return new String(arr);
    }
}