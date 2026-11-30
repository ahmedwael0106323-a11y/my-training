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