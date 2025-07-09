file=open(r'/Users/adityajain/ask.txt','r')
line=' '
try:
         while True:
                  line=file.readline()
                  if line != None and line[0]=='d':
                           print(line,end='')

except:
         file.close()
         

