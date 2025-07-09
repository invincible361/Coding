import csv
f=open('reeally.csv','w')
p=csv.writer(f)
p.writerow(['name','marks'])
while True:
         name=input('enter your name')
         marks=int(input('ente rmarks'))
         a=[name,marks]
         p.writerow(a)
         ch=input('do you want to add more:')
         if ch=='no':
                  break
f.close()
