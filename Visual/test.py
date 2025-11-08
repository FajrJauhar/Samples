import re
import string
with open("result.txt", "r") as f:
            
            result = f.read()
data = {'error': False, 'result': result}
x=data["result"]
removal=re.sub(r'[%]','',x)


stack=re.compile("([a-zA-Z]+)([0-9]+)")
overflow=stack.match(removal)
for string in removal:
    print(stack.match(string).groups())