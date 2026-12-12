# # tuple1 = ("apple", "banana", "cherry")
# # tuple2 = ("orange",)
# # tuple1 = tuple1 + tuple2
# # print(tuple1)

# colors = ("red", "green", "blue")
# c1, c2, c3 = colors
# print(c1, c2, c3)    # for tuple Red Green Blue
 
# colors = ["Red", "Green", "Blue"]
# c1, c2, c3 = colors
# print(c1, c2, c3)   # for list Red Green Blue

# mydict = {
#     "name" : "ahmed",
#     "age" : 19,
#     "courses": ["IS", "PL1"]
# }
# mydict ["name"] = "mahmoud"
# mydict.update({"grade": "A"})
# mydict.pop("age")
# print(mydict)

# mydict = {
#     "name" : "Ahmed",
#     "age" : 19,
#     "courses": ["ccna", "cs50"]
# }

# for key , value in mydict.items():
#     print(key, ":", value)

###################################

words = "to be or not to be".split()
counts = {} # donig a dict

for w in words:
    if w in counts:
        counts[w] = counts[w] + 1  
    else:
        counts[w] = 1   

