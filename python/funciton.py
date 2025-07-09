def samplenoreturn():
    print("hello world")
def samplereturn():
    return "bca"
def defaultargument(a=12,b=33):
    print(a+b)
def post(a,b):
    print(a*a,a**b)
def key(x,y,z=10):
    print(x+y+z)

samplenoreturn()
print(samplereturn())
defaultargument()
post(23,22)
key(x=23,y=34)
key(x=3,y=2,z=1)