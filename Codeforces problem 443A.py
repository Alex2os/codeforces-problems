
userinput = input()

# this can be written in a more compact way. However, this is more legible than putting it all otgether.
userinput = userinput.split(" ")
userinput = ",".join(userinput)
userinput = userinput.split("{")
userinput = ",".join(userinput)
userinput= userinput.split(",")
userinput = "".join(userinput)
userinput = userinput.split("}")
userinput = "".join(userinput)

test = ""
total = 0

for i in range(len(userinput)):
    if test.find(userinput[i]) == -1: # it returns -1 when the function doesn't find the string.
        test = test + userinput[i]
        total +=1

print(total)
