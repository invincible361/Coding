file1=open(r'/Users/adityajain/Downloads/a.txt','r')
c=file1.readlines()
for line in c:
         words=line.split()
for i in words:
         print(i+'#',end=' ')
print()
         
