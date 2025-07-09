def write():
         r=open('endofline.txt','w')
         k=""
         while True:
                  a=input("enter:")
                  f=input("enetr rol:")
                  k=k+a+f
                  r.write(k)
                  ch=input('ere')
                  if ch==2:
                           break
                  print('success')
         r.close()
def read():
         f=open('endofline.txt','r')
         g=f.readlines()
         for i in g:
                  print(i)
         f.close()
         
write()
read()
