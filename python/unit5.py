#lambda
# x=lambda n: 1 if(n==0) else n*x(n-1)
# print(x(4))

#MAP FUNCTION
#HIGHER ORDER FUNCTION
def square(x):
    return (x*x) ,x

f={1:"1",5:"s"}
print(list(map(square,f.keys())))
