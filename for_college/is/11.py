# #a, b = map(int, input().split())

# p = "ahmed mahmoud".split()
# print(p)  

# def myfun(x, y=50):   # x , y = 50 , 50
#     print("x:", x)
#     print("y:", y)

# myfun(10)


# def info(name, role):
#     print ("named :", name  , "  -   role :", role)
# info (name = "Ahmed" , role = "cybersecurity")


# def merge_lists(list1, list2):
#     result_list = [] # create empty list

#     for num in list1:
#         if num % 2 != 0:
#             result_list.append(num)

#     for num in list2:
#         if num % 2 == 0:
#             result_list.append(num)

#     return result_list

# list1 = [10, 20, 23, 11, 17]
# list2= [12, 43, 24, 36, 13]

# print(merge_lists(list1, list2))
############################################

def merge_lists(list1, list2):

    return [x for x in list1 if x % 2] + [x for x in list2 if not x % 2]

list1 = [10, 20, 23, 11, 17]
list2 = [12, 43, 24, 36, 13]

print(merge_lists(list1, list2))