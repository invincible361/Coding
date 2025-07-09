import csv
def write():
         r=open('finale.csv','w')
         f=csv.writer(r)
         f.writerow(['name','marks'])
write()
