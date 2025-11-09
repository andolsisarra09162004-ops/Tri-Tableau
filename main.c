#include <stdio.h>
#include <stdlib.h>


// Fonction pour remplir le tableau

void remplirTableau(int t[], int n) {
    for (int i = 0; i < n; i++) {
        printf("t[%d] = ", i);
        scanf("%d", &t[i]);
    }
}


//  Fonction pour afficher le tableau

void afficherTableau(int t[], int n) {
    for (int i = 0; i < n; i++)
        { printf("%d ", t[i]);
    }
    printf("\n");
}


//  Tri à bulles

void triBulles(int t[], int n)
 {
    for (int i = 0; i < n - 1; i++)
        {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (t[j] > t[j + 1])
                {
                int m = t[j];
                t[j] = t[j + 1];
                t[j + 1] = m;}}}
}


//  Tri par insertion
void triInsertion(int t[], int n) {
    for (int i = 1; i < n; i++) {
        int key = t[i];
        int j = i - 1;
        while (j >= 0 && t[j] > key) {
            t[j + 1] = t[j];
            j--;
        }
        t[j + 1] = key;
    }
}


//  Tri par sélection

void triSelection(int t[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++) {
            if (t[j] < t[min])
                min = j;
        }
        int tmp = t[i];
        t[i] = t[min];
        t[min] = tmp;
    }
}

//  Tri rapide (Quick Sort)

int partition(int t[], int low, int high) {
    int pivot = t[high];
    int i = (low - 1);
    for (int j = low; j < high; j++) {
        if (t[j] < pivot) {
            i++;
            int tmp = t[i];
            t[i] = t[j];
            t[j] = tmp;
        }
    }
    int tmp = t[i + 1];
    t[i + 1] = t[high];
    t[high] = tmp;
    return (i + 1);
}

void triRapide(int t[], int low, int high) {
    if (low < high) {
        int pi = partition(t, low, high);
        triRapide(t, low, pi - 1);
        triRapide(t, pi + 1, high);
    }
}


// Tri par fusion (Merge Sort)

void fusion(int t[], int debut, int milieu, int fin) {
    int n1 = milieu - debut + 1;
    int n2 = fin - milieu;
    int G[n1], D[n2];
    for (int i = 0; i < n1; i++) G[i] = t[debut + i];
    for (int j = 0; j < n2; j++) D[j] = t[milieu + 1 + j];

    int i = 0, j = 0, k = debut;
    while (i < n1 && j < n2) {
        if (G[i] <= D[j])
            t[k++] = G[i++];
        else
            t[k++] = D[j++];
    }
    while (i < n1) t[k++] = G[i++];
    while (j < n2) t[k++] = D[j++];
}

void triFusion(int t[], int debut, int fin) {
    if (debut < fin) {
        int milieu = (debut + fin) / 2;
        triFusion(t, debut, milieu);
        triFusion(t, milieu + 1, fin);
        fusion(t, debut, milieu, fin);
    }
}


//  Programme principal

int main() {
    int n;
    printf("Entrez la taille du tableau : ");
    scanf("%d", &n);
    int t[n];

    printf("\n--- Remplissage du tableau ---\n");
    remplirTableau(t, n);

    printf("\nTableau initial : ");
    afficherTableau(t, n);

    // Choix du tri
    int choix;
    printf("\nChoisissez la methode de tri :\n");
    printf("1. Tri a bulles\n");
    printf("2. Tri par insertion\n");
    printf("3. Tri par selection\n");
    printf("4. Tri rapide\n");
    printf("5. Tri par fusion\n");
    printf("Votre choix : ");
    scanf("%d", &choix);

    switch (choix) {
        case 1:
            triBulles(t, n);
            printf("\nTri a bulles effectue.\n");
            break;
        case 2:
            triInsertion(t, n);
            printf("\nTri par insertion effectue.\n");
            break;
        case 3:
            triSelection(t, n);
            printf("\nTri par selection effectue.\n");
            break;
        case 4:
            triRapide(t, 0, n - 1);
            printf("\nTri rapide effectue.\n");
            break;
        case 5:
            triFusion(t, 0, n - 1);
            printf("\nTri par fusion effectue.\n");
            break;
        default:
            printf("\nChoix invalide !\n");
            return 0;
    }

    printf("\nTableau trie : ");
    afficherTableau(t, n);

    return 0;
}
