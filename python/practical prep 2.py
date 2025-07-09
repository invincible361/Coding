import pickle
l=[]
f=open(r'fianlee.dat','wb')
a=['aditya'+','+'ansh'+','+'adi']
l.append(a)
o=pickle.dump(l,f)
f.close()
g=open(r'fianlee.dat','rb')
h=pickle.load(g)
for i in h:
         print(i)
