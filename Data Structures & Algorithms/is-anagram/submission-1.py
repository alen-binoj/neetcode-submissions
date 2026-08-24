class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        dicts={};dictt={}
        for i in s:
            if i not in dicts:
                dicts[i]=0
            dicts[i]+=1
        for j in t:
            if j not in dictt:
                dictt[j]=0
            dictt[j]+=1
        if dicts==dictt:
            return True
        else:
            return False
