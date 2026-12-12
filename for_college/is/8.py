# phone = {"Ali": "0100", "Sara": "0111"} #dict
# phone.update({"Omar" : "0122"})
# print(sorted(phone.keys()))
# print(phone["Sara"])

#############################################
phone = {"Ali": "0100", "Sara": "0111"} #dict

phone["ahmed"] = "0106" 
phone.update({"mahmoud" : "0112"}) #another method

for key, value in sorted(phone.items()):
    print(f"{key}: {value}")

print(phone["Sara"]) #print the value of  this key

