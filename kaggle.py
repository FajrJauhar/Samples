from icrawler.builtin import BingImageCrawler

# Set download directory
save_dir = r'C:\Users\celes\Desktop\key\hotdogs'
    
num_images = 100

# Create crawler instance
crawler = BingImageCrawler(storage={'root_dir': save_dir})

# Start download
crawler.crawl(keyword='hotdog', max_num=num_images)

print(f"✅ Downloaded {num_images} hotdog images to '{save_dir}/'")
