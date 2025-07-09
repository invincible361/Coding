import csv
file1=open('pink.csv','w')
b=csv.writer(file1)
b.writerow('name')
l=[['name'],['pink']]
for i in l:
         b.writerow(i)
file1.close()
f2=open('pink.csv','r')
c=csv.reader(f2)
print(c)
