#read file and count the number
def count_words(filename):
    try:
        with open(filename,'r')as file:
            text=file.read()
            words=text.split()
            return len(words)
    except FileNotFoundError:
        return "File not found! Please check the file"
filename=input("Enter the filename(with extension):")
word_count=count_words(filename)
print("Number of words in the file{word_count}:")










