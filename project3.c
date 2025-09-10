#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

int main() {

    char *positifs[] = {"magnifique", "heureux", "joyeux"};
    char *reponse_positif[][2] = {
        {"Wow, c'est magnifique vraiment !", "Ça me fait plaisir de l'entendre !"},
        {"Super ! Reste toujours heureux !", "Je suis content pour toi !"},
        {"C'est genial d'etre joyeux !", "Merci pour cette bonne humeur !"}
    };

    char *negatifs[] = {"triste", "colere", "peur"};
    char *reponse_negatif[][2] = {
        {"Je suis désole que tu te sentes triste.", "Je suis la si tu as besoin de parler."},
        {"La colere peut etre difficile à gerer, prends une grande respiration.", "Essaie de trouver un moyen de te calmer."},
        {"La peur est une emotion normale, mais n'oublie pas que tu es en sécurite.", "Parle à quelqu'un de confiance si la peur devient trop forte."}
    };

    char *neutres[] = {"table", "livre", "ecole"};
    char *reponse_neutre[][2] = {
        {"Les tables sont tres utiles pour organiser les choses.", "Tu as une table preferee ?"},
        {"Les livres peuvent t'emmener dans des mondes incroyables.", "Quel est ton livre prefere ?"},
        {"L'ecole est un endroit important pour apprendre et grandir.", "Quelle est ta matiere preferee à l'ecole ?"}
    };

    char phrase[200][200];
    char aiphrase[200][200];

    int nb_positifs = 3, nb_negatifs = 3, nb_neutres = 3;

    printf("Bienvenue dans le chatbot !\n");
    printf(" Chatbot intelligent (tapez 'exit' pour quitter)\n");
    int j = 0;
    while (1) {
        srand(time(NULL));
        printf("\nVous: ");
        fgets(phrase[j], 199 , stdin);
        phrase[j][strcspn(phrase[j], "\n")] = '\0';

        if (strcmp(phrase[j], "exit") == 0) {
            printf("Chatbot: Au revoir ! Passe une bonne journee !\n");
            break;
        }
       
        if (strcmp(phrase[j], "history") == 0) {
             printf("..............\n");
            for(int k = 0; k<j ; k++) {
                printf("Vous: %s\n", phrase[k]);
                printf("Chatbot: %s\n", aiphrase[k]);
            }
            continue;
        }

        int trouve = 0;

        for (int i = 0; i < nb_positifs; i++) {
            if (strstr(phrase[j], positifs[i]) != NULL) {
                int reponse_index = rand() % 2;
                printf("Chatbot: %s\n", reponse_positif[i][reponse_index]);
                strcpy(aiphrase[j], reponse_positif[i][reponse_index]);  
                trouve = 1;
                break;
            }
        }
        if (!trouve){

            for (int i = 0; i < nb_negatifs; i++) {
                if (strstr(phrase[j], negatifs[i]) != NULL) {
                    int reponse_index = rand() % 2;
                    printf("Chatbot: %s\n", reponse_negatif[i][reponse_index]);
                    strcpy(aiphrase[j], reponse_negatif[i][reponse_index]);
                    trouve = 1;
                    break;
                }
            }
        }
        if (!trouve){

            for (int i = 0; i < nb_neutres; i++) {
                if (strstr(phrase[j], neutres[i]) != NULL) {
                    int reponse_index = rand() % 2;
                    printf("Chatbot: %s\n", reponse_neutre[i][reponse_index]);
                    strcpy(aiphrase[j], reponse_neutre[i][reponse_index]);
                    trouve = 1;
                    break;
                }
            }
        }
        if (!trouve){
        printf("\nChatbot: Desole, je ne comprends pas. Peux-tu reformuler ?\n");
        strcpy(aiphrase[j], "Desole, je ne comprends pas. Peux-tu reformuler ?");
        }

        j++;
    }

    return 0;
}
