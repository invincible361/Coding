# Python program to connect
# to mysql database


import mysql.connector


# Connecting from the server
conn = mysql.connector.connect(host='localhost',user='mysql.infoschema ', password='adityajain',port=5000,database='test',
auth_plugin='mysql_native_password')
print(conn)


mycursor = mydb.cursor()
print('jjohoh')

mycursor.execute("CREATE DATABASE adityaj")
res=mycursor.execute("SHOW DATABASEs")
for x in res:
  print(x)
