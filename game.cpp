#include <iostream>
#include <string>
#include <cstring>  // Pour les chaînes C (Salle 5)
#include <cstdlib>  // Pour rand(), srand()
#include <ctime>    // Pour time()
#include <vector>
#include <algorithm> // Pour les tris (Salle 10)
#include <iomanip> // Pour setprecision
#include <limits>  // Correction: Nécessaire pour numeric_limits<streamsize>::max()

using namespace std;

// --- STRUCTURES GLOBALES ---

// Structure Joueur
struct Joueur {
    string nom;
    int sante;
    int maxSante;
    int niveau;
    int pointsConnaissance; // XPs
};

// Structure utilisée dans Salle 9
struct Arme { 
    string nom; 
    int degats; 
};

// --- PROTOTYPES DES FONCTIONS DE NIVEAU ---
void afficherJoueur(const Joueur& joueur);
bool niveauVariables();
bool niveauConditionnels();
bool niveauBoucles();
bool niveauTableaux();
bool niveauChainesC();
bool niveauChainesCPP();
bool niveauMemoire();
bool niveauTabDyn();
bool niveauStructures();
bool niveauTris();
int factorielle(int n); // Fonction récursive utilisée dans Salle 11
bool niveauRecursivite();

// --- DÉFINITIONS DES FONCTIONS ---

// Fonction pour afficher les informations du joueur
void afficherJoueur(const Joueur& joueur) {
    cout << "\n=== " << joueur.nom << " ===" << endl;
    cout << "Sante: " << joueur.sante << "/" << joueur.maxSante << endl;
    cout << "Niveau: " << joueur.niveau << endl;
    cout << "Points Connaissance: " << joueur.pointsConnaissance << endl;
    cout << "===================\n" << endl;
}

// --- SALLE 1: VARIABLES ET TYPES ---
bool niveauVariables() {
    cout << "\n=== SALLE 1: VARIABLES ET TYPES ===" << endl;
    cout << "Objectif: Comprendre les types de base." << endl;

    int age = 25;
    float temperature = 20.5f;
    char initiale = 'A';
    bool estVrai = true;
    
    cout << "\n--- Exemples ---" << endl;
    cout << "int age = " << age << ";" << endl;
    cout << "float temperature = " << temperature << "f;" << endl;
    cout << "char initiale = '" << initiale << "';" << endl;
    cout << "bool estVrai = " << (estVrai ? "true" : "false") << ";" << endl;
    cout << "----------------\n" << endl;

    int score = 0;
    char reponse;

    cout << "1. Quel type utiliseriez-vous pour stocker l'age d'une personne?" << endl;
    cout << "a) float  b) int  c) string  d) bool" << endl;
    cout << "Votre choix: ";
    if (!(cin >> reponse)) return false;

    if (reponse == 'b') {
        cout << "Correct! int est le meilleur choix." << endl;
        score++;
    } else {
        cout << "Faux. La bonne reponse est b) int." << endl;
    }

    cout << "\n2. Lequel est un type a virgule flottante?" << endl;
    cout << "a) int  b) char  c) double  d) bool" << endl;
    cout << "Votre choix: ";
    if (!(cin >> reponse)) return false;

    if (reponse == 'c') {
        cout << "Correct! double est un type a virgule flottante." << endl;
        score++;
    } else {
        cout << "Faux. La bonne reponse est c) double." << endl;
    }

    cout << "\n3. (Bonus) Quelle est la taille d'un char en memoire (sizeof(char))?" << endl;
    cout << "a) 1 octet  b) 2 octets  c) 4 octets" << endl;
    cout << "Votre choix: ";
    if (!(cin >> reponse)) return false;

    if (reponse == 'a') {
        cout << "Correct! Un char fait toujours 1 octet." << endl;
        score++;
    }

    return score >= 1; 
}

// --- SALLE 2: BRANCHEMENTS CONDITIONNELS ---
bool niveauConditionnels() {
    cout << "\n=== SALLE 2: BRANCHEMENTS CONDITIONNELS ===" << endl;
    cout << "Devinez le nombre secret entre 1 et 10 !" << endl;

    int nombreSecret = 7; 
    int tentative;
    bool gagne = false;

    cout << "Premiere tentative: ";
    if (!(cin >> tentative)) return false;

    if (tentative < 1 || tentative > 10) {
        cout << "Nombre invalide! Il doit etre entre 1 et 10." << endl;
    } else if (tentative < nombreSecret) {
        cout << "Trop petit!" << endl;
    } else if (tentative > nombreSecret) {
        cout << "Trop grand!" << endl;
    } else {
        cout << "Bravo! Vous avez trouve du premier coup!" << endl;
        gagne = true;
    }

    if (!gagne) {
        cout << "Deuxieme tentative (la derniere): ";
        if (!(cin >> tentative)) return false;

        switch (tentative) {
            case 7:
                cout << "Bravo! Vous avez trouve!" << endl;
                gagne = true;
                break;
            case 1: case 2: case 3: case 4: case 5: case 6:
                cout << "Trop petit ou perdu..." << endl;
                break;
            case 8: case 9: case 10:
                cout << "Trop grand ou perdu..." << endl;
                break;
            default:
                cout << "Nombre invalide." << endl;
        }
    }

    return gagne;
}

// --- SALLE 3: BOUCLES ---
bool niveauBoucles() {
    cout << "\n=== SALLE 3: BOUCLES ===" << endl;
    cout << "Trouvez 10 pierres precieuses." << endl;

    int pierresTrouvees = 0;
    int nbTentatives;
    
    cout << "Combien de tentatives voulez-vous faire (max 15)? ";
    if (!(cin >> nbTentatives)) return false;
    if (nbTentatives > 15) nbTentatives = 15;

    // Boucle FOR
    cout << "--- Recherche principale (FOR) ---" << endl;
    for (int i = 1; i <= nbTentatives && pierresTrouvees < 10; ++i) {
        if (i % 2 == 0) { 
            pierresTrouvees++;
            cout << "Tentative " << i << ": Pierre trouvee! (" << pierresTrouvees << "/10)" << endl;
        } else {
            cout << "Tentative " << i << ": Rien..." << endl;
        }
    }

    // Boucle WHILE si nécessaire
    if (pierresTrouvees < 10) {
        cout << "\n--- Recherche supplementaire (WHILE) ---" << endl;
        int i = 0;
        while (pierresTrouvees < 10 && i < 12) { 
            i++;
            if (i % 3 == 0) { 
                pierresTrouvees++;
                cout << "Tentative supp. " << i << ": Pierre trouvee! (" << pierresTrouvees << "/10)" << endl;
            }
        }
    }

    // Boucle DO-WHILE pour recommencer
    if (pierresTrouvees < 10) {
        char choix;
        do {
            cout << "Echec (" << pierresTrouvees << "/10). Voulez-vous retenter votre chance ? (o/n): ";
            if (!(cin >> choix)) return false;
            if (choix == 'o') {
                cout << "Vous devez recommencer le niveau a partir du menu." << endl;
                return false;
            }
        } while (choix != 'o' && choix != 'n');
    }

    return pierresTrouvees >= 10;
}

// --- SALLE 4: TABLEAUX STATIQUES ---
bool niveauTableaux() {
    cout << "\n=== SALLE 4: TABLEAUX STATIQUES ===" << endl;
    
    int coffre[8] = {5, 3, 7, 2, 8, 1, 4, 6}; 
    
    cout << "Contenu du coffre: ";
    for(int val : coffre) cout << val << " ";
    cout << endl;

    int sommeReelle = 0;
    int maxReel = coffre[0];
    
    // Calculs
    for(int i=0; i<8; i++) {
        sommeReelle += coffre[i];
        if(coffre[i] > maxReel) maxReel = coffre[i];
    }

    int repSomme, repMax, repElem5;
    
    // Questions
    cout << "a) Quelle est la somme des pieces ? ";
    if (!(cin >> repSomme)) return false;
    cout << "b) Quel est le plus grand nombre ? ";
    if (!(cin >> repMax)) return false;
    cout << "c) Quel est le 5eme element (indice 4) ? "; 
    if (!(cin >> repElem5)) return false;

    bool a_ok = (repSomme == sommeReelle);
    bool b_ok = (repMax == maxReel);
    bool c_ok = (repElem5 == coffre[4]);

    cout << "\nResultats:" << endl;
    cout << "Somme: " << (a_ok ? "Correct" : "Faux") << " (Reponse: " << sommeReelle << ")" << endl;
    cout << "Max: " << (b_ok ? "Correct" : "Faux") << " (Reponse: " << maxReel << ")" << endl;
    cout << "Element 5: " << (c_ok ? "Correct" : "Faux") << " (Reponse: " << coffre[4] << ")" << endl;

    return (a_ok && b_ok) || c_ok; 
}

// --- SALLE 5: CHAINES C ---
bool niveauChainesC() {
    cout << "\n=== SALLE 5: CHAINES DE CARACTERES C ===" << endl;
    
    char demo[] = "Bonjour";
    cout << "Demo: strlen('Bonjour') = " << strlen(demo) << endl;
    
    char prenom[20];
    cout << "\nEntrez votre prenom (max 19 car.): ";
    if (cin.peek() == '\n') cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get(prenom, 20); 
    
    // Check if input failed (e.g. too long)
    if (cin.fail() && !cin.eof()) {
        cout << "Attention: Votre prenom est trop long ou invalide." << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return false;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Clear buffer for next input

    // Recherche de 'a'
    if (strchr(prenom, 'a')) {
        cout << "La lettre 'a' est presente dans votre prenom." << endl;
    } else {
        cout << "Pas de lettre 'a' trouvee." << endl;
    }

    // Extraction sous-chaîne
    int depart, longueur;
    cout << "Extraction: Position depart? ";
    if (!(cin >> depart)) return false;
    cout << "Combien de caracteres? ";
    if (!(cin >> longueur)) return false;

    if (depart >= 0 && depart < (int)strlen(prenom) && longueur > 0) {
        char sousChaine[20];
        strncpy(sousChaine, prenom + depart, longueur);
        sousChaine[longueur] = '\0'; // INDISPENSABLE
        cout << "Sous-chaine extraite: " << sousChaine << endl;
    } else {
        cout << "Parametres invalides ou chaine trop courte." << endl;
    }

    cout << "\n[Question] Pourquoi faut-il le \\0 a la fin? (Pour marquer la fin de chaine)" << endl;
    return true; 
}

// --- SALLE 6: CHAINES C++ ---
bool niveauChainesCPP() {
    cout << "\n=== SALLE 6: CHAINES C++ (STRING) ===" << endl;
    // Nettoyer le buffer des cin précédents
    if (cin.peek() == '\n') cin.ignore(numeric_limits<streamsize>::max(), '\n'); 

    string phrase;
    cout << "Entrez une phrase complete: ";
    getline(cin, phrase);

    cout << "Longueur (.length): " << phrase.length() << endl;

    string mot;
    cout << "Quel mot chercher (.find)? ";
    if (!(cin >> mot)) return false;
    
    size_t pos = phrase.find(mot);
    if (pos != string::npos) {
        cout << "Mot trouve a l'index: " << pos << endl;
        
        string remplace;
        cout << "Par quoi le remplacer (.replace)? ";
        if (cin.peek() == '\n') cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
        getline(cin, remplace);
        
        phrase.replace(pos, mot.length(), remplace);
        cout << "Nouvelle phrase: " << phrase << endl;
    } else {
        cout << "Mot introuvable." << endl;
    }

    cout << "Version C (.c_str()): " << phrase.c_str() << endl;

    return true;
}

// --- SALLE 7: MEMOIRE DYNAMIQUE ---
bool niveauMemoire() {
    cout << "\n=== SALLE 7: MEMOIRE DYNAMIQUE ===" << endl;
    cout << "Allocation d'un entier avec 'new'..." << endl;
    int* ptr = new int; 
    *ptr = 42;
    cout << "Valeur stockee: " << *ptr << endl;
    cout << "Liberation de la memoire avec 'delete'..." << endl;
    delete ptr; 
    ptr = nullptr; 
    cout << "Memoire liberee." << endl;
    return true;
}

// --- SALLE 8: TABLEAUX DYNAMIQUES ---
bool niveauTabDyn() {
    cout << "\n=== SALLE 8: TABLEAUX DYNAMIQUES ===" << endl;
    int taille = 3;
    int* tab = new int[taille]; 
    tab[0]=10; tab[1]=20; tab[2]=30;
    
    cout << "Tableau initial (taille 3): ";
    for(int i=0; i<taille; i++) cout << tab[i] << " ";
    cout << endl;

    cout << "Redimensionnement a 5 (Recopie des donnees)..." << endl;
    int nouvelleTaille = 5;
    int* nouveauTab = new int[nouvelleTaille];

    for(int i=0; i<taille; i++) {
        nouveauTab[i] = tab[i]; 
    }
    
    nouveauTab[3]=40; nouveauTab[4]=50;
    
    delete[] tab; 
    tab = nouveauTab; 
    taille = nouvelleTaille;
    
    cout << "Nouveau tableau: ";
    for(int i=0; i<taille; i++) cout << tab[i] << " ";
    cout << endl;
    
    delete[] tab; 
    return true;
}

// --- SALLE 9: STRUCTURES ---
bool niveauStructures() {
    cout << "\n=== SALLE 9: STRUCTURES ===" << endl;
    // La structure Arme est déclarée au début du fichier
    Arme epee; 
    epee.nom = "Excalibur"; 
    epee.degats = 50;
    cout << "Arme creee: " << epee.nom << " (Degats: " << epee.degats << ")" << endl;
    return true;
}

// --- SALLE 10: ALGORITHMES DE TRI ---
bool niveauTris() {
    cout << "\n=== SALLE 10: ALGORITHMES DE TRI ===" << endl;
    int valeurs[] = {64, 34, 25, 12, 22, 11, 90};
    int n = 7;
    
    cout << "Tableau desordre: ";
    for(int x : valeurs) cout << x << " ";
    cout << endl;

    cout << "Tri a bulles (Bubble Sort):" << endl;
    for (int i = 0; i < n-1; i++) {
        for (int j = 0; j < n-i-1; j++) {
            if (valeurs[j] > valeurs[j+1]) {
                swap(valeurs[j], valeurs[j+1]);
            }
        }
    }
                
    cout << "Tableau trie: ";
    for(int x : valeurs) cout << x << " ";
    cout << endl;

    return true;
}

// Fonction récursive pour le calcul de la factorielle
int factorielle(int n) {
    if (n <= 1) {
        return 1; 
    }
    return n * factorielle(n - 1);
}

// --- SALLE 11: RÉCURSIVITÉ ---
bool niveauRecursivite() {
    cout << "\n=== SALLE 11: RECURSIVITE ===" << endl;
    int nombre = 5;
    cout << "Calcul de la factorielle de " << nombre << " en recursif." << endl;
    int result = factorielle(nombre);
    cout << "Resultat: " << result << endl;
    cout << "[Condition d'arret: n <= 1]" << endl;
    return true;
}

// --- MENU PRINCIPAL ET JEU ---
int main() {
    srand(time(0)); 
    
    Joueur joueur;
    
    cout << "Entrez votre nom, aventurier: ";
    cin >> joueur.nom;
    joueur.sante = 100;
    joueur.maxSante = 100;
    joueur.niveau = 1;
    joueur.pointsConnaissance = 0;

    cout << "Bienvenue " << joueur.nom << "! Explorez le Donjon C++." << endl;

    int choix;
    do {
        afficherJoueur(joueur);
        cout << "=== SALLES DISPONIBLES ===" << endl;
        cout << "1. Variables et Types" << endl;
        cout << "2. Conditionnels" << endl;
        cout << "3. Boucles" << endl;
        cout << "4. Tableaux Statiques" << endl;
        cout << "5. Chaines C" << endl;
        cout << "6. Chaines C++" << endl;
        cout << "7. Memoire Dynamique (new/delete)" << endl;
        cout << "8. Tableaux Dynamiques (delete[])" << endl;
        cout << "9. Structures (.)" << endl;
        cout << "10. Tris" << endl;
        cout << "11. Recursivite (Condition d'arret)" << endl;
        cout << "0. Quitter" << endl;
        cout << "Votre choix: ";
        
        if (!(cin >> choix)) { // Gestion erreur cin (entree non numérique)
            cin.clear();
            // Utilisation correcte de numeric_limits<streamsize>::max()
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            choix = -1;
            cout << "Entree invalide. Veuillez entrer un nombre." << endl;
            continue;
        }

        bool reussite = false;
        switch(choix) {
            case 1: reussite = niveauVariables(); break;
            case 2: reussite = niveauConditionnels(); break;
            case 3: reussite = niveauBoucles(); break;
            case 4: reussite = niveauTableaux(); break;
            case 5: reussite = niveauChainesC(); break;
            case 6: reussite = niveauChainesCPP(); break;
            case 7: reussite = niveauMemoire(); break;
            case 8: reussite = niveauTabDyn(); break;
            case 9: reussite = niveauStructures(); break;
            case 10: reussite = niveauTris(); break;
            case 11: reussite = niveauRecursivite(); break;
            case 0: cout << "Au revoir!" << endl; break;
            default: cout << "Choix invalide." << endl;
        }
        
        // Nettoyer le buffer après chaque niveau, sauf si c'est déjà fait dans le niveau
        if (cin.peek() != EOF && cin.peek() != '\n') {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }


        if (reussite && choix != 0) {
            cout << "\n*** Salle validee ! ***" << endl;
            joueur.pointsConnaissance += 10;
            joueur.niveau++;
        } else if (choix != 0 && choix != -1) {
            cout << "\n--- Echec de la salle ---" << endl;
            joueur.sante -= 5;
            if (joueur.sante <= 0) {
                cout << "!!! GAME OVER - Votre sante est epuisee !!!" << endl;
                return 0;
            }
        }

    } while (choix != 0);

    return 0;
}