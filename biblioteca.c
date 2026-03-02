#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "biblioteca.h"

// Alocare și eliberare
struct Biblioteca* alocaTablou(int n) {
return (struct Biblioteca*) malloc(n * sizeof(struct Biblioteca));
}

void elibereazaTablou(struct Biblioteca* lista) {
free(lista);
}

//Introducere și afișare
void introduBiblioteci(struct Biblioteca* lista, int n) {
for(int i = 0; i < n; i++) {
     printf("Biblioteca %d:\n", i+1);
    printf("Nume: "); scanf("%s", lista[i].nume);
    printf("Locatie: "); scanf("%s", lista[i].locatie);
    printf("Contact: "); scanf("%s", lista[i].contact);
    printf("Numar sali: "); scanf("%d", &lista[i].numar_sali);
    printf("Colectie carti: "); scanf("%d", &lista[i].colectie_carti);
    getchar();
    getchar();
    }
}

void afiseazaBiblioteci(struct Biblioteca* lista, int n) {
    for(int i = 0; i < n; i++) {
    printf("%d. %s | %s | %s | %d sali | %d carti\n",i+1, lista[i].nume, lista[i].locatie, lista[i].contact,lista[i].numar_sali, lista[i].colectie_carti);
    }
}

// Căutare și modificare
int cautaBiblioteca(struct Biblioteca* lista, int n, const char* nume) {
    for(int i = 0; i < n; i++) {
        if(strcmp(lista[i].nume, nume) == 0) return i;
    }
    return -1;
}

void modificaBiblioteca(struct Biblioteca* lista, int index) {
    if(index < 0) return;
    printf("Modificare biblioteca %d:\n", index);
    printf("Nume: "); scanf("%s", lista[index].nume);
    printf("Locatie: "); scanf("%s", lista[index].locatie);
    printf("Contact: "); scanf("%s", lista[index].contact);
    printf("Numar sali: "); scanf("%d", &lista[index].numar_sali);
    printf("Colectie carti: "); scanf("%d", &lista[index].colectie_carti);
}

// Înterschimbare și sortare
void interschimbaBiblioteci(struct Biblioteca* lista, int i, int j) {
    if(i < 0 || j < 0) return;
    struct Biblioteca temp = lista[i];
    lista[i] = lista[j];
    lista[j] = temp;
}
void sorteazaBiblioteciCrescator(struct Biblioteca* lista, int n) {
    for(int i = 0; i < n-1; i++) {
    for(int j = i+1; j < n; j++) {
    if(lista[i].colectie_carti > lista[j].colectie_carti) {
            struct Biblioteca temp = lista[i];
            lista[i] = lista[j];
            lista[j] = temp;
            }
        }
    }
    printf("Bibliotecile au fost sortate crescator dupa numarul de carți.\n");
}
void sorteazaBiblioteci(struct Biblioteca* lista, int n) {
    for(int i = 0; i < n-1; i++) {
    for(int j = i+1; j < n; j++) {
        if(lista[i].colectie_carti < lista[j].colectie_carti) {
        struct Biblioteca temp = lista[i];
        lista[i] = lista[j];
        lista[j] = temp;
            }
        }
    }
    printf("Bibliotecile au fost sortate descrescator dupa numarul de carti.\n");
}



// Adăugare și inserare
struct Biblioteca* adaugaSfarsit(struct Biblioteca* lista, int* n, struct Biblioteca noua) {
    lista = (struct Biblioteca*) realloc(lista, (*n + 1) * sizeof(struct Biblioteca));
    lista[*n] = noua;
    (*n)++;
    return lista;
}

struct Biblioteca* adaugaInceput(struct Biblioteca* lista, int* n, struct Biblioteca noua) {
    lista = (struct Biblioteca*) realloc(lista, (*n + 1) * sizeof(struct Biblioteca));
    for(int i = *n; i > 0; i--) {
    lista[i] = lista[i-1];
    }
    lista[0] = noua;
    (*n)++;
    return lista;
}

struct Biblioteca* inserareDupa(struct Biblioteca* lista, int* n, int index, struct Biblioteca noua) {
    if(index < 0 || index >= *n) return lista;
    lista = (struct Biblioteca*) realloc(lista, (*n + 1) * sizeof(struct Biblioteca));
    for(int i = *n; i > index+1; i--) {
    lista[i] = lista[i-1];
    }
    lista[index+1] = noua;
    (*n)++;
    return lista;
}

struct Biblioteca* inserareInainte(struct Biblioteca* lista, int* n, int index, struct Biblioteca noua) {
    if(index < 0 || index >= *n) return lista;
    lista = (struct Biblioteca*) realloc(lista, (*n + 1) * sizeof(struct Biblioteca));
    for(int i = *n; i > index; i--) {
    lista[i] = lista[i-1];
    }
    lista[index] = noua;
    (*n)++;
    return lista;
}

//  Ștergere
struct Biblioteca* stergeBiblioteca(struct Biblioteca* lista, int* n, int index) {
    if(index < 0 || index >= *n) return lista;
    for(int i = index; i < *n-1; i++) {
    lista[i] = lista[i+1];
    }
    (*n)--;
    lista = (struct Biblioteca*) realloc(lista, (*n) * sizeof(struct Biblioteca));
    return lista;
}

// Salvare și citire fișier
void salveazaInFisier(struct Biblioteca* lista, int n, const char* numeFisier) {
    FILE* f = fopen(numeFisier, "w");
    if(!f) {
    printf("Eroare la deschiderea fisierului!\n");
    return;
    }
    for(int i = 0; i < n; i++) {
    fprintf(f, "%s %s %s %d %d\n",lista[i].nume, lista[i].locatie, lista[i].contact,lista[i].numar_sali, lista[i].colectie_carti);
    }
    fclose(f);
    printf("Datele au fost salvate in %s.\n", numeFisier);
}

struct Biblioteca* citesteDinFisier(struct Biblioteca* lista, int* n, const char* numeFisier) {
    FILE* f = fopen(numeFisier, "r");
    if(!f) {
    printf("Eroare la deschiderea fisierului!\n");
    return lista;
    }
    *n = 0;
    lista = NULL;
    struct Biblioteca temp;
    while(fscanf(f, "%s %s %s %d %d", temp.nume, temp.locatie, temp.contact, &temp.numar_sali, &temp.colectie_carti) == 5) {
        lista = (struct Biblioteca*) realloc(lista, (*n + 1) * sizeof(struct Biblioteca));
        lista[*n] = temp;
        (*n)++;
    }
    fclose(f);
    printf("Datele au fost citite din %s.\n", numeFisier);
    return lista;
}
