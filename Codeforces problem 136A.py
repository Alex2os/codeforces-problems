totalfriends = int(input("")) # no olvides borrar lo que pongas dentro de aquí

friends = input("")

friends = friends.split()

for i in range(len(friends)):
    friends[i]=int(friends[i])

final = list(friends)

for i in range(len(friends)):
    for j in range(len(friends)):
        if i+1 == friends[j]:
            final[i]=j+1
    print(int(final[i]),end=" ")


