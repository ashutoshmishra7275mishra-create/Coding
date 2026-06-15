import pygame
import os

# Initialize Pygame and the mixer
pygame.init()
pygame.mixer.init()

# List of music files (ensure these paths are correct)
playlist = [
    'C:\\Users\\Vanto\\Music\\music A-Z\\Flashlight.mp3'
    'C:\\Users\\Vanto\\Music\\music A-Z\\Aaj ki raat Song.mp3' 
]

# Check if files exist
for song in playlist:
    if not os.path.isfile(song):
        print(f"File not found: {song}")
        exit()

current_song_index = 0

# Function to load and play a song
def play_song(index):
    print(f"Playing song: {playlist[index]}")
    pygame.mixer.music.load(playlist[index])
    pygame.mixer.music.play()

# Start playing the first song
play_song(current_song_index)

# Initial volume
vol = 1.0
pygame.mixer.music.set_volume(vol)

print("Commands:")
print("p - Pause")
print("r - Unpause")
print("x - Stop")
print("+ - Increase volume")
print("- - Decrease volume")
print("n - Next song")
print("q - Quit")

# Command loop
while True:
    entry = input('command: ')
    if entry == 'p':
        pygame.mixer.music.pause()
    elif entry == 'x':
        pygame.mixer.music.stop()
        pygame.quit()
        break
    elif entry == 'r':
        pygame.mixer.music.unpause()
    elif entry == '+':
        vol = min(1.0, vol + 0.2)
        pygame.mixer.music.set_volume(vol)
    elif entry == '-':
        vol = max(0.0, vol - 0.2)
        pygame.mixer.music.set_volume(vol)
    elif entry == 'n':
        # Move to the next song in the playlist
        current_song_index = (current_song_index + 1) % len(playlist)
        play_song(current_song_index)
    elif entry == 'q':
        pygame.mixer.music.stop()
        pygame.quit()
        break
    else:
        print("unknown command")
