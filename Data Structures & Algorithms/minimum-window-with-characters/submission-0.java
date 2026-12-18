class Solution {
    public String minWindow(String s, String t) {

        HashMap<Character, Integer> need = new HashMap<>();
        HashMap<Character, Integer> window = new HashMap<>();

        // Count how many times each character is needed
        for (char c : t.toCharArray()) {
            need.put(c, need.getOrDefault(c, 0) + 1);
        }

        int left = 0;
        int right = 0;

        int formed = 0;
        int required = need.size();

        int minLen = Integer.MAX_VALUE;
        int start = 0;

        while (right < s.length()) {

            // Include the new character in our window
            char c = s.charAt(right);

            window.put(c, window.getOrDefault(c, 0) + 1);

            // Check whether this character satisfies a requirement
            if (need.containsKey(c) &&
                window.get(c).intValue() == need.get(c).intValue()) {
                formed++;
            }

            // If all required characters are present
            while (formed == required) {

                // Update our shortest answer
                if (right - left + 1 < minLen) {
                    minLen = right - left + 1;
                    start = left;
                }

                // Remove the leftmost character
                char removed = s.charAt(left);

                window.put(removed, window.get(removed) - 1);

                // Check if removing it makes our window invalid
                if (need.containsKey(removed) &&
                    window.get(removed) < need.get(removed)) {
                    formed--;
                }

                left++;
            }

            right++;
        }

        if (minLen == Integer.MAX_VALUE) {
            return "";
        }

        return s.substring(start, start + minLen);
    }
}
