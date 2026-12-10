from PIL import Image

img = Image.open("academy.flag.png")
pixels = img.load()

# Print the RGB value of the top-left pixel (x=0, y=0)
print(pixels[0, 0]) 

#also you can use convert , stegsolve,zsteg,binwalk,stegseek,mmls,foremost,xxd,exiftool,strings -- for all finding meta data from any file.
