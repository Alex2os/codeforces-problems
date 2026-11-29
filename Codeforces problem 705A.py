
number = int(input(""))
finalword = []

for i in range(1, number+1):
    if i%2!=0:
        finalword.append("I hate ")
    else:
        finalword.append("I love ")
    if number/i !=1:
        finalword.append("that ")
    else:
        finalword.append("it")

finalword = "".join(finalword)

print(finalword)
