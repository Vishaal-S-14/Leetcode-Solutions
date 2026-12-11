import java.util.*;

class Solution {
    public List<Integer> findSubstring(String s, String[] words) {

        List<Integer> ans = new ArrayList<>();

        int wordLen = words[0].length();
        int wordCount = words.length;
        int totalLen = wordLen * wordCount;

        if (s.length() < totalLen)
            return ans;


        // required frequency
        HashMap<String, Integer> required = new HashMap<>();

        for (String word : words) {
            required.put(word, required.getOrDefault(word, 0) + 1);
        }


        // try every offset
        for (int offset = 0; offset < wordLen; offset++) {

            int left = offset;
            int count = 0;

            HashMap<String, Integer> window = new HashMap<>();

            for (int right = offset; 
                 right + wordLen <= s.length(); 
                 right += wordLen) {


                String word = s.substring(right, right + wordLen);


                // word not needed
                if (!required.containsKey(word)) {
                    window.clear();
                    count = 0;
                    left = right + wordLen;
                    continue;
                }


                // add word
                window.put(word, 
                    window.getOrDefault(word,0)+1);

                count++;


                // remove extra occurrences
                while(window.get(word) > required.get(word)) {

                    String leftWord = 
                    s.substring(left, left + wordLen);

                    window.put(leftWord,
                    window.get(leftWord)-1);

                    left += wordLen;
                    count--;
                }


                // found valid window
                if(count == wordCount) {

                    ans.add(left);


                    // move left for next possible answer
                    String leftWord =
                    s.substring(left,left+wordLen);

                    window.put(leftWord,
                    window.get(leftWord)-1);

                    left += wordLen;
                    count--;
                }
            }
        }

        return ans;
    }
}