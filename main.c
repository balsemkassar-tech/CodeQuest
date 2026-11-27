
#include <stdlib.h>
#include <stdio.h>

void afficherMenu(void);
void jouerQCM(void);
void jouerPrediction(void);
void ajouterXP(int gain);
void jouerDebugging(void);
void jouerMemory(void);
void jouerMatrix(void);
void afficherProfil(void);

int xp = 0;
int niveau = 1;
char nomJoueur[30] = "Player";

int main()
{
    int choix;
    printf("Enter your player name: ");
    scanf("%29s", nomJoueur);

    do
    {
        afficherMenu();

        printf("\nEnter your choice: ");
        scanf("%d", &choix);

        switch(choix)
        {
            case 1:
                jouerQCM();
                break;

            case 2:
                jouerPrediction();
                break;

            case 3:
                jouerDebugging();
                break;

            case 4:
                jouerMemory();
                break;

            case 5:
                jouerMatrix();
                break;

            case 6:
                afficherProfil();
                break;

            case 7:
                printf("\nLeaderboard coming soon!\n");
                break;

            case 0:
                printf("\nThank you for playing CodeQuest!\n");
                break;

            default:
                printf("\nInvalid choice. Try again.\n");
        }

    } while(choix != 0);

    return 0;
}

void afficherMenu(void)
{
    printf("\n");
    printf("====================================\n");
    printf("          C O D E Q U E S T         \n");
    printf("====================================\n");

    printf("[1] QCM Arena\n");
    printf("[2] Predict the Output\n");
    printf("[3] Debugging Challenge\n");
    printf("[4] Memory Challenge\n");
    printf("[5] Matrix Challenge\n");
    printf("[6] Player Statistics\n");
    printf("[7] Leaderboard\n");
    printf("[0] Exit\n");

    printf("====================================\n");
}

void jouerQCM(void)
{
    int reponse, score, i, difficulte;
    int points, maxScore, pourcentage;
    char rejouer;

    do
    {
        score = 0;
        points = 1;

        int bonnesReponses[3] = {2, 2, 3};

        printf("\n========== SELECT DIFFICULTY ==========\n");
        printf("1. Easy\n2. Medium\n3. Hard\n");
        printf("Your choice: ");
        scanf("%d", &difficulte);

        switch(difficulte)
        {
            case 1: points = 1; break;
            case 2: points = 2; break;
            case 3: points = 3; break;
            default:
                printf("Invalid choice! Easy selected.\n");
                points = 1;
        }

        for(i = 0; i < 3; i++)
        {
            switch(i)
            {
                case 0:
                    printf("\n1. Which type stores integers?\n");
                    printf("1. float\n2. int\n3. char\n");
                    break;

                case 1:
                    printf("\n2. Which operator checks equality?\n");
                    printf("1. =\n2. ==\n3. !=\n");
                    break;

                case 2:
                    printf("\n3. Which library contains printf()?\n");
                    printf("1. stdlib.h\n2. math.h\n3. stdio.h\n");
                    break;
            }

            printf("Your answer: ");
            scanf("%d", &reponse);

            if(reponse == bonnesReponses[i])
            {
                printf("Correct!\n");
                score = score + points;
            }
            else
            {
                printf("Wrong! Correct answer: %d\n",
                       bonnesReponses[i]);
            }
        }

        maxScore = 3 * points;
        pourcentage = (score * 100) / maxScore;

        printf("\n========== RESULTS ==========\n");
        printf("Score: %d/%d\n", score, maxScore);
        printf("Percentage: %d%%\n", pourcentage);

        if(pourcentage >= 90)
            printf("RANK: CODEQUEST LEGEND!\n");
        else if(pourcentage >= 70)
            printf("RANK: C MASTER!\n");
        else if(pourcentage >= 40)
            printf("RANK: C APPRENTICE!\n");
        else
            printf("RANK: CODE ROOKIE!\n");

        ajouterXP(score * 5);

        printf("\nPlay again? (O/N): ");
        scanf(" %c", &rejouer);

    } while(rejouer == 'O' || rejouer == 'o');

    printf("\nReturning to the main menu...\n");
}

void jouerPrediction(void)
{
    int prediction, score = 0;

    printf("\n================================\n");
    printf("       PREDICT THE OUTPUT       \n");
    printf("================================\n");

    /* QUESTION 1 */
    printf("\nQuestion 1: What is the output?\n");
    printf("int a = 5, b = 3;\n");
    printf("printf(\"%%d\", a + b * 2);\n");

    printf("\nYour prediction: ");
    scanf("%d", &prediction);

    if(prediction == 11)
    {
        printf("Correct!\n");
        score++;
    }
    else
    {
        printf("Wrong! The answer is 11.\n");
    }

    /* QUESTION 2 */
    printf("\nQuestion 2: What is the output?\n");
    printf("int x = 10;\n");
    printf("if(x > 5) printf(\"1\");\n");
    printf("else printf(\"0\");\n");

    printf("\nYour prediction: ");
    scanf("%d", &prediction);

    if(prediction == 1)
    {
        printf("Correct!\n");
        score++;
    }
    else
    {
        printf("Wrong! The answer is 1.\n");
    }

    /* QUESTION 3 */
    printf("\nQuestion 3: What is the output?\n");
    printf("int i;\n");
    printf("for(i=1; i<=3; i++)\n");
    printf("    printf(\"%%d\", i);\n");

    printf("\nYour prediction: ");
    scanf("%d", &prediction);

    if(prediction == 123)
    {
        printf("Correct!\n");
        score++;
    }
    else
    {
        printf("Wrong! The answer is 123.\n");
    }

    printf("\n========== RESULTS ==========\n");
    printf("Your score: %d/3\n", score);

    if(score == 3)
        printf("Excellent! C Master!\n");
    else if(score == 2)
        printf("Good job! Keep practicing!\n");
    else
        printf("Keep training, Rookie!\n");

    ajouterXP(score * 5);
}

void jouerDebugging(void)
{
    int reponse;
    int score = 0;

    printf("\n========== DEBUGGING CHALLENGE ==========\n");

    printf("\nQUESTION 1:\n");
    printf("int a = 10;\n");
    printf("if(a = 5)\n");
    printf("    printf(\"Hello\");\n");

    printf("\nIdentify the error:\n");
    printf("1. Missing semicolon\n");
    printf("2. Assignment instead of comparison\n");
    printf("3. Incorrect variable type\n");

    printf("Your answer: ");
    scanf("%d", &reponse);

    if(reponse == 2)
    {
        printf("Correct! Well spotted!\n");
        score++;
    }
    else
    {
        printf("Incorrect! The answer is 2.\n");
    }

    printf("\nQUESTION 2:\n");
    printf("int T[5];\n");
    printf("T[5] = 10;\n");

    printf("\nIdentify the error:\n");
    printf("1. Array index out of bounds\n");
    printf("2. Missing library\n");
    printf("3. Incorrect printf\n");

    printf("Your answer: ");
    scanf("%d", &reponse);

    if(reponse == 1)
    {
        printf("Correct!\n");
        score++;
    }
    else
    {
        printf("Incorrect! The answer is 1.\n");
    }

    printf("\nQUESTION 3:\n");
    printf("int x;\n");
    printf("scanf(\"%%d\", x);\n");

    printf("\nIdentify the error:\n");
    printf("1. Wrong format specifier\n");
    printf("2. Missing & before x\n");
    printf("3. Wrong variable type\n");

    printf("Your answer: ");
    scanf("%d", &reponse);

    if(reponse == 2)
    {
        printf("Correct!\n");
        score++;
    }
    else
    {
        printf("Incorrect! The answer is 2.\n");
    }

    printf("\n========== RESULTS ==========\n");
    printf("Your score: %d/3\n", score);

    if(score == 3)
        printf("DEBUGGING MASTER!\n");
    else if(score == 2)
        printf("GOOD WORK!\n");
    else
        printf("KEEP PRACTICING!\n");

    ajouterXP(score * 5);
}

void jouerMemory(void)
{
    int sequence[5] = {4, 8, 2, 9, 5};
    int reponse[5];
    int i, score = 0;

    printf("\n========== MEMORY CHALLENGE ==========\n");

    printf("\nMemorize this sequence:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", sequence[i]);
    }

    printf("\n\nPress ENTER when you are ready...");
    getchar();
    getchar();

    system("cls");

    printf("\nEnter the 5 numbers in the correct order:\n");

    for(i = 0; i < 5; i++)
    {
        printf("Number %d: ", i + 1);
        scanf("%d", &reponse[i]);

        if(reponse[i] == sequence[i])
        {
            score++;
        }
    }

    printf("\n========== RESULTS ==========\n");
    printf("Correct positions: %d/5\n", score);

    if(score == 5)
        printf("PERFECT MEMORY! \n");
    else if(score >= 3)
        printf("GOOD MEMORY!\n");
    else
        printf("KEEP TRAINING!\n");

    ajouterXP(score * 2);
}

void jouerMatrix(void)
{
    int T[3][3] = {
        {2, 4, 6},
        {1, 5, 3},
        {7, 8, 9}
    };

    int i, j;
    int reponse, somme = 0;

    printf("\n========== MATRIX CHALLENGE ==========\n");

    printf("\nYour matrix:\n");

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            printf("%d\t", T[i][j]);
        }
        printf("\n");
    }

    printf("\nQUESTION:\n");
    printf("Calculate the sum of the main diagonal.\n");

    printf("Your answer: ");
    scanf("%d", &reponse);

    for(i = 0; i < 3; i++)
    {
        somme = somme + T[i][i];
    }

    if(reponse == somme)
    {
        printf("\nCorrect! Matrix Master!\n");
        ajouterXP(10);
    }
    else
    {
        printf("\nWrong answer!\n");
        printf("Correct answer: %d\n", somme);
    }
}

void ajouterXP(int gain)
{
    xp = xp + gain;

    printf("\n+%d XP earned!\n", gain);
    printf("Total XP: %d\n", xp);

    if(xp >= niveau * 100)
    {
        niveau++;
        printf("\nLEVEL UP! Congratulations!\n");
        printf("You are now level %d!\n", niveau);
    }
}

void afficherProfil(void)
{
    printf("\n========== PLAYER PROFILE ==========\n");

    printf("Player: %s\n", nomJoueur);
    printf("Level: %d\n", niveau);
    printf("Total XP: %d\n", xp);

    printf("XP until next level: %d\n",
           niveau * 100 - xp);

    if(niveau >= 5)
        printf("Rank: CODEQUEST LEGEND\n");
    else if(niveau >= 3)
        printf("Rank: C MASTER\n");
    else if(niveau >= 2)
        printf("Rank: C APPRENTICE\n");
    else
        printf("Rank: CODE ROOKIE\n");

    printf("====================================\n");
}


