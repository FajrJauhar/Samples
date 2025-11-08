import psutil

def check_disk_space():
    partitions = psutil.disk_partitions()
    for p in partitions:
        print(f"Checking partition: {p.device}")
        try:
            usage = psutil.disk_usage(p.mountpoint)
        except PermissionError:
            # This can happen on some systems
            continue

        print(f"  Total Size: {usage.total / (1024 * 1024 * 1024)} GB")
        print(f"  Used: {usage.used / (1024 * 1024 * 1024)} GB")
        print(f"  Free: {usage.free / (1024 * 1024 * 1024)} GB")
        print(f"  Percentage: {usage.percent}%\n")

def main():
    print("Disk Space Monitor\n")
    check_disk_space()
    

if __name__ == "__main__":
    main()