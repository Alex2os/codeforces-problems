# obtener input del usuario
userinput = input()
array = userinput.split()
arreglo = []
for i in range(2):
    arreglo.append(int(array[i]))

total = arreglo[0]
kth = arreglo[1]
control = 0

# segundo output
userinput = input()
array = userinput.split()
arreglo.clear() # limpiar arreglo para meter nuevo input

for i in range(total):
    arreglo.append(int(array[i]))

# verificar condición
for i in range(0, total):
    if arreglo[i] == 0:
        print(end="")
    elif arreglo[i] >= arreglo[kth-1]:
        control+=1

print(control)
