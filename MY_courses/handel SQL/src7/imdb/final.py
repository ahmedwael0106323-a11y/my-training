from cs50 import SQL
db = SQL("sqlite:///favorite.db")
favorite = input("What is your favorite language?")
rows = db.execute("SELECT COUNT(*) AS n FROM favorite WHERE language = ?", favorite)
row = rows[0]
print (row["n"])
