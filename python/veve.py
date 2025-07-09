str1=open('/Users/adityajain/Downloads/first.txt','w')
for i in range (2):
         
         name=input('enter name :')
         str1.write(name)
         str1.write('/n')
str1.close()
str2=open('/Users/adityajain/Downloads/first.txt','r')
d=str2
s=d.readlines()
print(s)
str2.close()

