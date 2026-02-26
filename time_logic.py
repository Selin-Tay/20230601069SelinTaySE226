x = int(input("Enter a large integer")) #15100
y = x // 3600 #4
z = (x - (y * 3600)) // 60 #700 -> 11
s = (x - (y * 3600)) - (z * 60) #40
print(x , " seconds is " , y , " hours, " , z , " minutes, " , s , "seconds")

