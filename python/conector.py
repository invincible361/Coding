import mysql.connector
mydb=mysql.connector.connect(user= 'root',password='adityajain',host='localhost')
print ("It Works!!")
cursor = mydb.cursor()
addName =("INSERT INTO Name (fname,lname) values (%s,%s)")
fName="Ray"
Name= "Donavan"
empName=(fName, IName)
cursor.execute(addName, empName)
mydb.commit()
cursor.close()
mydb.close()
