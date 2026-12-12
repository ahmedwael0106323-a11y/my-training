phone = {"Ali": "0100", "Sara": "0111"} #dict
phone.update({"Omar" : "0122"})
print(sorted(phone.keys()))
print(phone["Sara"])

############################################
phone = {"Ali": "0100", "Sara": "0111"} #dict

phone["ahmed"] = "0106" 
phone.update({"mahmoud" : "0112"}) #another method

for key, value in sorted(phone.items()):
    print(f"{key}: {value}")

print(phone["Sara"]) #print the value of  this key

i = 1
while i <= 10:
    if i % 2 == 0:
        print(i)
    i =i + 1

count = 0
while True:
    print(count)
    count = count + 1

    if count >= 5:
            break
print("count value reached 5")


for x in range(11):
    if x % 2 == 0:
        continue
    print(x)

names = ["Ali", "Sara", "Omar"]
for index in range(len(names)): #(len(names) == 3
    print(names[index])
   #print(names[0])
print("Two arguments: range(1, 5)")