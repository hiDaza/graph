import random

N_MUSICAS = 10000  # Mude para 500, 5000, 15000, etc.
GENEROS = [
    "RAP", "MPB", "SOUL", "FUNK", "SAMBA",
    "ROCK", "POP", "JAZZ", "BLUES", "ELETRONICA",
    "REGGAE", "FORRO", "PAGODE", "SERTANEJO", "INDIE"
]

with open("musicas.csv", "w", encoding="utf-8") as f:
    f.write("title,artist,genre\n")
    for i in range(N_MUSICAS):
        genero = random.choice(GENEROS)
        f.write(f"Musica {i},Artista {i % 500},{genero}\n")

print(f"Arquivo musicas.csv gerado com {N_MUSICAS} musicas.")
