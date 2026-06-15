from PIL import Image

# ASCII characters used for the output, from dark to light
ASCII_CHARS = "@%#*+=-:. "

# 1. Resize Image
def resize_image(image, new_width=100):
    width, height = image.size
    ratio = height / width
    new_height = int(new_width * ratio)
    resized_image = image.resize((new_width, new_height))
    return resized_image

# 2. Convert Image to Grayscale
def grayify(image):
    grayscale_image = image.convert("L")
    return grayscale_image

# 3. Map Pixels to ASCII Characters
def pixels_to_ascii(image):
    pixels = image.getdata()
    ascii_str = ""
    for pixel in pixels:
        ascii_str += ASCII_CHARS[pixel // 32]
    return ascii_str

# 4. Main Function to Convert Image to ASCII
def image_to_ascii(image_path, new_width=100):
    try:
        # Load the image
        image = Image.open(image_path)
        print("Image loaded successfully.")
    except Exception as e:
        print(f"Error loading image: {e}")
        return

    # Resize and convert to grayscale
    image = resize_image(image, new_width)
    image = grayify(image)
    print("Image resized and converted to grayscale.")

    # Convert pixels to ASCII
    ascii_str = pixels_to_ascii(image)
    img_width = image.width
    ascii_str_len = len(ascii_str)
    ascii_img = ""

    # Format the ASCII string into lines
    for i in range(0, ascii_str_len, img_width):
        ascii_img += ascii_str[i:i + img_width] + "\n"

    # Save the ASCII art to a text file
    try:
        with open("ascii_image.txt", "w") as f:
            f.write(ascii_img)
        print("ASCII art successfully saved to ascii_image.txt")
    except Exception as e:
        print(f"Error saving file: {e}")

    # Print the ASCII art to the terminal
    print(ascii_img)

# 5. Main Execution
if __name__ == "__main__":
    image_path = input("Enter the path to the image file: ")
    image_to_ascii(image_path)
