import os
import tkinter as tk
from PIL import Image, ImageTk
import pygame

# Initialize Pygame
pygame.mixer.init()

class DigitalAlbum:
    def __init__(self, root, image_folder, music_file, video_file):
        self.root = root
        self.root.title("Interactive Digital Album")

        # Load images
        self.image_folder = image_folder
        self.image_files = [f for f in os.listdir(image_folder) if f.endswith(('jpg', 'png', 'jpeg'))]
        self.current_image_index = 0

        # Load music
        self.music_file = music_file
        pygame.mixer.music.load(music_file)

        # Load video file
        self.video_file = video_file

        # Create a label to display images
        self.image_label = tk.Label(root)
        self.image_label.pack()

        # Create buttons to navigate the album
        self.prev_button = tk.Button(root, text="Previous", command=self.show_prev_image)
        self.prev_button.pack(side=tk.LEFT)

        self.play_video_button = tk.Button(root, text="Play Video", command=self.play_video)
        self.play_video_button.pack(side=tk.LEFT)

        self.next_button = tk.Button(root, text="Next", command=self.show_next_image)
        self.next_button.pack(side=tk.RIGHT)

        # Display the first image and start the music
        self.show_image()
        pygame.mixer.music.play(-1)

    def show_image(self):
        image_path = os.path.join(self.image_folder, self.image_files[self.current_image_index])
        image = Image.open(image_path)
        photo = ImageTk.PhotoImage(image)
        self.image_label.config(image=photo)
        self.image_label.image = photo

    def show_next_image(self):
        self.current_image_index = (self.current_image_index + 1) % len(self.image_files)
        self.show_image()

    def show_prev_image(self):
        self.current_image_index = (self.current_image_index - 1) % len(self.image_files)
        self.show_image()

    def play_video(self):
        pygame.mixer.music.stop()
        print(f"Playing video: {self.video_file}")
        os.system(f"start {self.video_file}")

def main():
    root = tk.Tk()
    app = DigitalAlbum(
        root, 
        image_folder="C:/Users/YourUsername/PathToYourImages", 
        music_file="C:/Users/YourUsername/PathToYourMusic.mp3", 
        video_file="C:/Users/YourUsername/PathToYourVideo.mp4"
    )
    root.mainloop()

if __name__ == "__main__":
    main()
