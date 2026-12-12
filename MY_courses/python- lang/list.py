scores  = []

for i in range (3):
        score = int(input("score "))
        scores.append(score)
avredg = sum (scores) / len (scores)
print(f"avg = {avredg}")