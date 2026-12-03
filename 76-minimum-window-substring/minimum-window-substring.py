
from collections import Counter

class Solution:
    def minWindow(self, s: str, t: str) -> str:
        have_dic = Counter(t)
        have = len(have_dic)
        need_dic = {}

        for key in have_dic:
            need_dic[key] = 0

        need = 0
        res = float('inf')
        res_str = ""
        l = 0

        for r in range(len(s)):
            right_chr = s[r]

            if right_chr in need_dic:
                need_dic[right_chr] += 1

                if need_dic[right_chr] == have_dic[right_chr]:
                    need += 1

            while need == have and l <= r:

                # UPDATE RESULT BEFORE SHRINKING
                if res > r - l + 1:
                    res = r - l + 1
                    res_str = s[l:r+1]

                left_chr = s[l]

                if left_chr in need_dic:
                    need_dic[left_chr] -= 1

                    if need_dic[left_chr] < have_dic[left_chr]:
                        need -= 1

                l += 1

        return res_str
