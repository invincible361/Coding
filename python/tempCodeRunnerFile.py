#Stock  market analyzer
ch="yes"
while(ch=="yes"):
    namelist=["ADITYA","AMAN","ADAH"] #list
    dplist=["ABCD123","234EERW","DFHUEI23"] #list

    name=input("enter your name\n") #string 
    dpid=input("enter your DP id\n")# string
    for i in namelist:
        if(name.upper()==i):
            nameflag=True
    for i in dplist:
        if(dpid.upper()==i):
            dpflag=True

    if(nameflag==True and dpflag==True):
        print("Authorised successfull")
        companylist={"RELIENCE":1200.04,"ADANI":2300.344,"ICICIBAN":3445.343} # dictionary  values in float
        print("List of companies in stock exchange")
        for key, value in companylist.items():  # in operator 
            print(f"{key}: {value}")
        
        amount=int(input("enter money you want to invest\n")) #integer
        comp=input("enter company you want to invest")  
        noshare=int(input("Enter no of shares you want")) #integer
        company=comp.upper()
        if(companylist[company]<=amount):
            print(f'price matched for {amount} \n total amount to be credited ${amount*noshare}') #f string
            
        else:
            print("price doesnot match try again")    
    else:
        print("INVALID CREDENTIALS")
    ch=input("do you want to do more investment")

print("thank you for chosing us")      

