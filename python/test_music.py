import pygame

# Initialize Pygame
pygame.init()
pygame.mixer.init()

# Define the path to your music file
music_path = r'C:\Users\Vanto\Music\music A-Z\Flashlight.mp3'

# Load and play the music file
pygame.mixer.music.load(music_path)
pygame.mixer.music.play()

# Keep the program running to allow the music to play
while pygame.mixer.music.get_busy():
    pygame.time.Clock().tick(10)

print("Music should be playing now.")
