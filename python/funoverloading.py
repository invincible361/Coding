def sample(*args):
    print(args)

sample([23,323,23],23,[23,33])
sample(1,2,3,4,4,2)


def sample(**kwargs):
    for key,val in kwargs.items():
        if key=="a":
             print(f"{key}:aishwarya")
        else:
             print(f"{key}:{val}")

       

sample(a='keshav',b='avinash',c='abhay')

