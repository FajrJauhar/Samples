import psutil

a=psutil.cpu_percent(interval=1)
print("The CPU consumption rate is :",a)