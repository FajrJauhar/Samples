import platform
import psutil

def analyze_system():
    result = []

    result.append(f"System: {platform.system()}")

    # Wait 1 second to get actual CPU usage
    cpu_usage = psutil.cpu_percent(interval=1)
    memory_usage = psutil.virtual_memory().percent

    # Loop through all disk partitions
    disk_usages = []
    for partition in psutil.disk_partitions():
        try:
            usage = psutil.disk_usage(partition.mountpoint).percent
            disk_usages.append(f"{partition.device} Usage: {usage}%")
        except PermissionError:
            continue  # Skip drives that cause permission errors

    result.append(f"CPU Usage: {cpu_usage}%")
    result.append(f"Memory Usage: {memory_usage}%")
    result.extend(disk_usages)

    return "\n".join(result)

if __name__ == "__main__":
    print(analyze_system())
