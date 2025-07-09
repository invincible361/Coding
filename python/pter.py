file=open('reade.txt','w')
count=0
file.write('a boy is searching for his cat cat cat')
file.close()
file1=open('reade.txt','r')
f=file1.read()
for i in f.split():
         if i=='cat':
                  count=count+1
print(count)
                  
         
