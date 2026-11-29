limite=int(input())

contador=0
total=0
while(contador<limite):
    scan=input()
    if scan=="++X":
        total+=1
    elif scan=="X++":
        total+=1
    elif scan=="--X":
        total-=1
    else:
        total-=1
    contador+=1

print(total)
