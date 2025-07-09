import csv
file=open(r'/Users/adityajain/Desktop/untitled folder/adit.csv','a')
f=csv.writer(file)
f.writerow(['pno','name'])
ch='y'
while ch=='y':
         roll=int(input('enter roll no.'))
         name=input('enter name')
         rec=[roll,name]
         f.writerow(rec)
         print(rec)
         ch=input('do you want to add more y or /n')
         if ch=='n':
                  f.close()
         
                  
                  
         
         

