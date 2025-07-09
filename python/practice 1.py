import pickle
f=open('hi.txt','wb+')
l=[]
for i in range (2):
         n=input('enter ')
         l.append(n)
pickle.dump(l,f)
d=open('hi.txt','rb')
try:
                 s=pickle.load(d)
                 print(s)
except:
         f.close()

