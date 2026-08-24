class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        dict={}
        for i in strs:
            sorted_s="".join(sorted(i))
            if sorted_s not in dict:
                dict[sorted_s]=[]
            dict[sorted_s].append(i)
        return list(dict.values())

