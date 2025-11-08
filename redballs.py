#Stack Implementation
basket=["Green","Blue","Red","Black","Yellow","Red"]
temp_basket=[]
Pipe=[]
for x in basket:
  if x == "Red":
    Pipe.append(x)
  else:
    temp_basket.append(x)
for y in temp_basket:
  Pipe.append(y)
print(Pipe)
