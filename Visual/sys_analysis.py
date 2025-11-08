import psutil

def analyze_system():
    cpu = psutil.cpu_percent(interval=1)
    memory = psutil.virtual_memory().percent
    disk = psutil.disk_usage('/').percent

    with open("system_output.txt", "w") as f:
        f.write(f"CPU Usage: {cpu}%\n")
        f.write(f"Memory Usage: {memory}%\n")
        f.write(f"Disk Usage: {disk}%\n")

if __name__ == "__main__":
    analyze_system()
