#ifndef BIBLIOTECA_H
#define BIBLIOTECA_H

struct Biblioteca {
     char nume[50];
    char locatie[100];
    char contact[50];
    int numar_sali;
    int colectie_carti;
};

//funcții
struct Biblioteca* alocaTablou(int n);
void elibereazaTablou(struct Biblioteca* lista);

void introduBiblioteci(struct Biblioteca* lista, int n);
void afiseazaBiblioteci(struct Biblioteca* lista, int n);

int cautaBiblioteca(struct Biblioteca* lista, int n, const char* nume);
void modificaBiblioteca(struct Biblioteca* lista, int index);

void interschimbaBiblioteci(struct Biblioteca* lista, int i, int j);
void sorteazaBiblioteciCrescator(struct Biblioteca* lista, int n);
void sorteazaBiblioteci(struct Biblioteca* lista, int n);

struct Biblioteca* adaugaSfarsit(struct Biblioteca* lista, int* n, struct Biblioteca noua);
struct Biblioteca* adaugaInceput(struct Biblioteca* lista, int* n, struct Biblioteca noua);
struct Biblioteca* inserareDupa(struct Biblioteca* lista, int* n, int index, struct Biblioteca noua);
struct Biblioteca* inserareInainte(struct Biblioteca* lista, int* n, int index, struct Biblioteca noua);
struct Biblioteca* stergeBiblioteca(struct Biblioteca* lista, int* n, int index);

void salveazaInFisier(struct Biblioteca* lista, int n, const char* numeFisier);
struct Biblioteca* citesteDinFisier(struct Biblioteca* lista, int* n, const char* numeFisier);

#endif
