while True:
        try :
            x = int(input("enter a num : "))
            break 

        except :
            print ("not a integr : ")


while True:
        try :
            y = int(input("enter a num : "))
            break 

        except :
            print ("not a integr : ")


z = x + y
print (z) 

######################################################
while True :
    try :
        n = int(input("enter your num"))
        break
    except : 
        print("error, ps nter a numbet") 
for i in range(n) :
     print("#" *4)

n = int(input("num ? "))

for i in range (n):
    for a in range (n):
        print ("#", end = "")