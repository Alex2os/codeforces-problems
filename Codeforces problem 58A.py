
word = (input("")).upper()

result = []
control=0

for i in range(len(word)):
    if word[i]=="H" and control==0:
        result.append(word[i])
        control+=1
    elif word[i]=="E" and control==1:
        result.append(word[i])
        control+=1
    elif word[i]=="L" and control==2:
        result.append(word[i])
        control+=1
    elif word[i]=="L" and control==3:
        result.append(word[i])
        control+=1
    elif word[i]=="O" and control==4:
        result.append(word[i])
        control+=1 # esto se pone para prevenir que siga añadiendo en caso de que encuentre más letras o

result = "".join(result) # de esta forma podemos unir el arreglo de caracteres junto. Es la contraparte de split(), donde tenemos que poner qué va a haber de separación (parecido a end=""). En este caso no queremos separación, por lo que sólo dejamos ""

if result == "HELLO":
    print("YES")
else:
    print("NO")
