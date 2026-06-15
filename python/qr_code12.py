import qrcode as qr
img =qr.make("https://www.youtube.com/results?search_query=wscube+Tech")
img.save("wscube_youtube.png")
