class Solution:
    def secondHighest(self, s: str) -> int:
        largest = float('-inf')
        second = float('-inf')
        
        for ch in s:
            if ch.isdigit():
                c = int(ch)
                if c>largest:
                    second = largest
                    largest = c
                if c>second and c < largest:
                    second = c
        if second == float('-inf') :
             return -1
        return second