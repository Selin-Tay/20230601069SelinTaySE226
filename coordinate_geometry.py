x1 = int(input("First coordinate x1"))
x2 = int(input("Second coordinate x2"))
y1 = int(input("First coordinate y1"))
y2 = int(input("Second coordinate y2"))

z = int(((x2 - x1) ** 2 + (y2 - y1) ** 2) ** 0.5)

print("The distance is " , z)