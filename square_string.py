from math import floor

t = int(input())

i = 0
while i < t:
    s = input()
    if len(s)%2:
        print("NO")
    else:
        print("YES" if s[:floor(len(s)/2)] == s[floor(len(s)/2):] else "NO")
    
    i += 1