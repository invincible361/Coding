stck=[]
def push(element):
         stck.append(element)
         print('element added')
def display():
         p=len(stck)
         for i in range (p):
                  print(stck[i])
def peek():
         d=len(stck)-1
         print(stck[d],'is top value')
def pop():
         if stck ==[]:
                  print('stack is empty')
         else:
                  stck.pop()
                  print('success')
push(12)
push(13)
peek()
display()
pop()
         
