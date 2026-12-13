names = ["Ali", "Sara"]
scores = [80, 95]
y = zip(names, scores)
for i, (key, value) in enumerate( y , start=1):
    print(f"{i}. {key} - {value}")

enumerate(zip(), start = 1) #for enumarate
zip (names , scores) #to marage two list to male a tuple

nums = [3, 1, 3, 2, 1, 5]
unique = set(nums)
print(sorted(unique))
print("Count:", len(unique))

a = {"Ali", "Sara", "Omar"}
b = {"Sara", "Hany"}
print("Intersection:", sorted(a & b))
print("Union:", sorted(a | b))


list_comp = [x * x for x in range(1 , 11) if x % 2 == 0]
print(list_comp)

squares_dict = {x: x*x for x in range(1,6)}
print(squares_dict)


def is_prime(n):
    if n < 2:
        return False
    for i in range(2, n):
        if n % i == 0:
            return False
    return True

primes = [x for x in range(1, 21) if is_prime(x)]
print(primes)


def add_numbers(a, b):
    return a + b
x = add_numbers(3, 5)
    #return = 8
print(x)