import pickle
flag=0
file=open(r'fianlee.dat','rb+')
r=pickle.load(file)
print(r)
i=input('ENTER NAME YOU WANT TO SEARCH :')
for j in r:
         if r[0]==i:
                  flag=1
                  print('record found:::',j)
         
