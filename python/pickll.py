import csv
f1=open('hellow.csv','a')
file1=csv.writer(f1)
file1.writerow(['roll','name'])
for i in range(2):
         r=int(input('enter roll'))
         n=input('enter name')
         rec=[r,n]
         file1.writerow(rec)   
with open('hellow.csv','r') as file2:
         fi=csv.reader(file2)
         for rec in fi:
                  print(rec)

         
