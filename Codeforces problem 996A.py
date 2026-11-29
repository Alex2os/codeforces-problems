import time

userinput = int(input())

ammount =0
total = 0
while True:
    if (total + 100) <= userinput:
        total = total + 100
        ammount += 1
    elif (total + 20) <= userinput:
        total = total + 20
        ammount +=1
    elif (total + 10) <= userinput:
        total = total + 10
        ammount +=1
    elif (total + 5) <= userinput:
        total = total + 5
        ammount +=1
    elif (total + 1) <= userinput:
        total = total +1
        ammount +=1
    if total == userinput:
        break

print(ammount)
