
a = [1, 2, 3, 4, 5, 6, 7, 8, 9]
# i: 0  1  2  3  4  5  6  7  8  index like that 

# 1. Start & Stop only (step = 1 by default)
print(a[2:6])     # [3, 4, 5, 6] -> من index 2 لحد قبل index 6

# 2. From start to stop
print(a[:4])      # [1, 2, 3, 4] -> من الأول لحد قبل index 4

# 3. From start to end
print(a[5:])      # [6, 7, 8, 9] -> من index 5 لحد الآخر

# 4. Step only (your first example)
print(a[::2])     # [1, 3, 5, 7, 9] -> من الأول للآخر، ونط خطوتين

# 5. Stop + Step (your second example)
print(a[:6:2])    # [1, 3, 5] -> من الأول لحد قبل index 6، ونط خطوتين

# 6. Start + Stop + Step
print(a[1:8:3])   # [2, 5, 8] -> ابدأ من index 1، اقف قبل 8، ونط 3 خطوات

# 7. Reverse the list
print(a[::-1])    # [9, 8, 7, 6, 5, 4, 3, 2, 1] -> اعكس القائمة كلها

# 8. Reverse with step = 2
print(a[::-2])    # [9, 7, 5, 3, 1] -> من الآخر للأول، ونط خطوتين لورا



numbers = list(range(1, 51))

for num in numbers:
    if num > 1:
        for i in range(2 , num):
            if num % i == 0:
                break
        else:
            print(num, end=" ")