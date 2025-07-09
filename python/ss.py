# ls=[i*i for i in range(10,0,-1) if i%2==1]
# print(ls)
# l=['apple','kiwi']
# f={k:len(k) for k in l }
# print(f)
# ls=[i for i in l if i[0] in "a,e,i,o,u"]
# print(ls)
# s=0
# v=sum([i*i for i in range(5) ])
# print(v)



# def sum_all(*args):
#     return sum(args)
# print(sum_all(1, 2, 3, 4))

# def show(**kwargs):
#     for key,value in kwargs.items():
#         return(f"{key}:{value}")
# show(kee="21")

# dict={1:"we"}
# print(dict.keys())

# print(dict.values())
# print(dict.items())
# #Converting Odd Numbers in a Dictionary to "Odd"
# d = {1: 2, 3: 4, 5: 6,8:3}
# res={i:"even"for i in d.values() if i%2==0}
# print(res)
# print(d.keys())
# print(d.values())
# set1={2,3,3,2}
# set2={6,7,82,2}
# set1=set1&set2
# print(set1)

inventor={}
def add():
    product=int(input("enter productid"))
    name=input("enter name")
    inventor[product]=name

add()
add()
print(inventor.get(23))