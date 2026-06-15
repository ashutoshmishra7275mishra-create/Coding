def isPalindrome(s):
    return s==s[::-1]
s="NamaN"
ans=isPalindrome(s) 
if ans:
 print("yes")
else:
 print("No")

