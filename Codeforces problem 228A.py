
userinput = input()
userinput= userinput.split(" ")

colors = []
control = 0
result = 0
for i in range(len(userinput)):
    colors.append(int(userinput[i]))

for i in range(len(colors)):
    for j in range(len(colors)):
        if i == j:
            print(end="")
        elif colors[i] == colors[j]:
            control -= 1
            colors[i] = control
            result +=1

print(result)
