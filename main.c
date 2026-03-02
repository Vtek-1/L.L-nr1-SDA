
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "biblioteca.h"

int main() {
    struct Biblioteca* lista = NULL;
    int n = 0;
    int optiune;

    do {
        printf("\nMeniu:\n");
        printf("1. Introducerea numarului de biblioteci\n");
        printf("2. Introducerea informatiei despre biblioteci\n");
        printf("3. Afisarea informatiei despre biblioteci\n");
        printf("4. Cautarea unei biblioteci\n");
        printf("5. Modificarea informatiei unei biblioteci\n");
        printf("6. Interschimbarea a doua biblioteci\n");
        printf("7. Sortarea bibliotecilor dupa numarul de carti\n");
        printf("8. Adaugarea unei biblioteci la sfarsit\n");
        printf("9. Adaugarea unei biblioteci la inceput\n");
        printf("10. Inserarea unei biblioteci dupas o pozitie anumita\n");
        printf("11. Inserarea unei biblioteci inainte de o pozitie anume\n");
        printf("12. Stergerea unei biblioteci\n");
        printf("13. Salvarea in fisier\n");
        printf("14. Citirea din fisier\n");
        printf("15. Eliberarea memoriei\n");
        printf("16. Iesire\n");
        printf("Alege optiunea: ");
        scanf("%d", &optiune);

        switch(optiune) {
            case 1: {
                printf("Numar de biblioteci: ");
                scanf("%d", &n);
                lista = alocaTablou(n);
                break;
            }
            case 2:
                introduBiblioteci(lista, n);
                break;
            case 3:
                afiseazaBiblioteci(lista, n);
                break;
            case 4: {
                char nume[50];
                printf("Introdu numele: ");
                scanf("%s", nume);
                int idx = cautaBiblioteca(lista, n, nume);
                if(idx >= 0) printf("Biblioteca gasita la pozitia %d\n", idx);
                else printf("Biblioteca nu a fost gasita.\n");
                break;
            }
            case 5: {
                int idx;
                printf("Indexul bibliotecii: ");
                scanf("%d", &idx);
                modificaBiblioteca(lista, idx);
                break;
            }
            case 6: {
                int i, j;
                printf("Introdu doi indici: ");
                scanf("%d %d", &i, &j);
                interschimbaBiblioteci(lista, i, j);
                break;
            }
            case 7:
                int temp;
                printf("Alegeti 1 pentru sortare crescatoare si 2 pentru sortare descrescatoare:");
                scanf("%d",&temp);
                if (temp==2)
                sorteazaBiblioteci(lista, n);
                else 
                sorteazaBiblioteciCrescator(lista, n);
                break;
            case 8: {
                struct Biblioteca noua;
                printf("Nume: "); scanf("%s", noua.nume);
                printf("Locatie: "); scanf("%s", noua.locatie);
                printf("Contact: "); scanf("%s", noua.contact);
                printf("Numar sali: "); scanf("%d", &noua.numar_sali);
                printf("Colectie carti: "); scanf("%d", &noua.colectie_carti);
                lista = adaugaSfarsit(lista, &n, noua);
                break;
            }
            case 9: {
                struct Biblioteca noua;
                printf("Nume: "); scanf("%s", noua.nume);
                printf("Locatie: "); scanf("%s", noua.locatie);
                printf("Contact: "); scanf("%s", noua.contact);
                printf("Numar sali: "); scanf("%d", &noua.numar_sali);
                printf("Colectie carti: "); scanf("%d", &noua.colectie_carti);
                lista = adaugaInceput(lista, &n, noua);
                break;
            }
            case 10: {
                int idx;
                struct Biblioteca noua;
                printf("Index: "); scanf("%d", &idx);
                printf("Nume: "); scanf("%s", noua.nume);
                printf("Locatie: "); scanf("%s", noua.locatie);
                printf("Contact: "); scanf("%s", noua.contact);
                printf("Numar sali: "); scanf("%d", &noua.numar_sali);
                printf("Colectie carti: "); scanf("%d", &noua.colectie_carti);
                lista = inserareDupa(lista, &n, idx, noua);
                break;
            }
            case 11: {
                int idx;
                struct Biblioteca noua;
                printf("Index: "); scanf("%d", &idx);
                printf("Nume: "); scanf("%s", noua.nume);
                printf("Locatie: "); scanf("%s", noua.locatie);
                printf("Contact: "); scanf("%s", noua.contact);
                printf("Numar sali: "); scanf("%d", &noua.numar_sali);
                printf("Colectie carti: "); scanf("%d", &noua.colectie_carti);
                lista = inserareInainte(lista, &n, idx, noua);
                break;
            }
            case 12: {
                int idx;
                printf("Index: "); scanf("%d", &idx);
                lista = stergeBiblioteca(lista, &n, idx);
                break;
            }
            case 13:
                salveazaInFisier(lista, n, "biblioteci.txt");
                break;
            case 14:
                lista = citesteDinFisier(lista, &n, "biblioteci.txt");
                break;
            case 15:
                elibereazaTablou(lista);
                lista = NULL;
                n = 0;
                break;
            case 16:
                printf("Iesire din program.\n");
                break;
            default:
                printf("Optiune invalida!\n");
        }

    } while(optiune != 16);

    if(lista != NULL) elibereazaTablou(lista);
    return 0;
}
