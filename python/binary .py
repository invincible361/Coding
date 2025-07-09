import pickle
def write():
         a=open('hello.dat','wb+')
         l=[]
         ch='yes'
         if ch=='yes':
                  d=input('enter name:')
                  e=int(input('enter roll no.'))
                  rec=[str(e)+',',d]
                  l.append(rec)
                  pickle.dump(l,a)
                  print('do you want to write more record')
                  ch=input('enter choice yes /n no:')
         a.close()
def read():
         b=open('hello.dat','rb')
         l=pickle.load(b)
         for i in l:
                  print(i)
def search():
         i=open('hello.dat','rb')
         f=pickle.load(i)
         t=int(input('enter roll no.'))
         for y in f:
                  if y[0]==t:
                           print('found roll no.',y[0],y[1])
                  
         
write()
read()
search()
