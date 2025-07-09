namelist=[]
dplist = []
companylist={"RELIANCE": 1200.04, "ADANI": 2300.34, "ICICIBANK": 3445.34}

def newuser():
        name = input("Enter your name\n").upper()
        dpid = input("Enter your DP id\n").upper()
        namelist.append(name)
        dplist.append(dpid)
def existing():
    name = input("Enter your name\n").upper()
    dpid = input("Enter your DP id\n").upper()
    nameflag = False
    dpflag = False
    if name in namelist:
        nameflag = True
        if dpid in dplist:
            dpflag = True
    if(nameflag==True and dpflag==True):
        print("Authorised successfully \n welcome mr/mrs ",name,"\n your dp flag ",dpid,"\n")
        companylist={"RELIENCE":1200.04,"ADANI":2300.344,"ICICIBAN":3445.343} # dictionary  values in float
        print("List of companies in stock exchange")
        for key, value in companylist.items():  # in operator 
            print(f"{key}: {value}")
                
        comp=input("enter company you want to invest\n")
        company=comp.upper()
        if(company in companylist):
            noshare=int(input("Enter no of shares you want\n")) #integer
            allotment_money=int(input("enter amount of money you want to purchase shares of"))
            total=allotment_money
            if(companylist[company]*noshare<=total):
                print(f'price matched for {total}\ntotal amount to be credited ${total}\n') #f string
            else:
                print("price doesnot match try again\n")    
                
                
        else:
            print("invalid company please try again")
            existing()    
    else:
        print("INVALID CREDENTIALS")
        existing()
    
    
def menu():
    print("Welcome to Stockers \n")
    print("1.Register New user \n 2.Login \n 3.Exit \n")
    c=int(input("Enter your choice "))
    if(c==1):
        newuser()
        menu()    
    elif(c==2):
        existing()
        menu()
    elif(c==3):
        print("Thank you for choosing us\n")
        
    else:
        print("wrong input valid if from 1-3 \n")
        menu()
menu() 
    
    
    