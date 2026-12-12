class Solution:
    def stringMatching(self, words: List[str]) -> List[str]:
        out = []
        for w in words:
            for j in words:
                if j in w and j != w and j not in out:
                    out.append(j)
        return out


        