import pickle
file1=open(r'/Users/adityajain/Desktop/Screensho.dat','wb')
s=['hi is it working']
pickle.dump(s,file1)
file1.close()
file2=open(r'/Users/adityajain/Desktop/Screensho.dat','rb')
d=pickle.load(file2)
print(d)
