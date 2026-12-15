class Solution:
    def minWindow(self, s: str, t: str) -> str:
        if not t or len(t) > len(s):
            return ""

        count_t = {}
        window = {}

        for ch in t:
            count_t[ch] = 1 + count_t.get(ch, 0)

        have, need = 0, len(count_t)
        res, res_len = [-1, -1], float("inf")
        left = 0

        for right in range(len(s)):
            ch = s[right]
            window[ch] = 1 + window.get(ch, 0)

            
            if ch in count_t and window[ch] == count_t[ch]:
                have += 1

           
            while have == need:
                if (right - left + 1) < res_len:
                    res = [left, right]
                    res_len = right - left + 1

                left_ch = s[left]
                window[left_ch] -= 1
                if left_ch in count_t and window[left_ch] < count_t[left_ch]:
                    have -= 1
                left += 1

        left, right = res
        return s[left : right + 1] if res_len != float("inf") else ""