#include<stdio.h>
#include<conio.h>
// variables générales.
  char cases[10];
  const char symbole_j1='o';
  const char symbole_j2='x';
  int choix_cases_j1;
  int choix_cases_j2;
  int rep_j1[4];
  int rep_j2[4];
  // fonctions
  // fonction1:condition de victoire
  int victoire(char symbole){
        if (cases[1]==symbole && cases[2]==symbole && cases[3]==symbole ){
            return 1;
        }
        if (cases[1]==symbole && cases[4]==symbole && cases[7]==symbole ){
            return 1;
        }
        if (cases[1]==symbole && cases[5]==symbole && cases[9]==symbole ){
            return 1;
        }
        if (cases[2]==symbole && cases[5]==symbole && cases[8]==symbole ){
            return 1;
        }
        if (cases[4]==symbole && cases[5]==symbole && cases[6]==symbole ){
            return 1;
        }
        if (cases[3]==symbole && cases[6]==symbole && cases[9]==symbole ){
            return 1;
        }
        if (cases[7]==symbole && cases[8]==symbole && cases[9]==symbole ){
            return 1;
        }
        if (cases[3]==symbole && cases[5]==symbole && cases[7]==symbole ){
            return 1;
        }
        else{
            return 0;
        }
  }
  // fonctions: verification des eurrur
  int verification(){
        if (choix_cases_j1>9 || choix_cases_j2>9){
            return 1;
        }
        if (choix_cases_j1<0 || choix_cases_j2<0){
            return 1;
        }
        else{
            return 0;
        }
  }
  int repetition(int i){
      rep_j1[i]=choix_cases_j1;
      rep_j2[i]=choix_cases_j2;
      int nbr_rep=0;
      for (int j=i;j<=i;j++){
         for (int l=i;l<=i;l++){
            if(rep_j1[j]==rep_j2[l]){
                nbr_rep+=1;
            }
         }
      }
      if(nbr_rep>0){
        return 1;
      }
      else{
        return 0;
      }
  }
 int main(void){
     int choix;
      puts("JEUX DU TIC TAC TOE");
      puts("Les regles sont simple vous devez alligner trois simbole 'o' ou 'x' a la suite que ce soit horizontalement\n");
      puts("verticale  anssi que de maniere oblique");
      puts("| 1 | 2 | 3 |");
      puts("| 4 | 5 | 6 |");
      puts("| 7 | 8 | 9 |");
      puts("le joueur1 : x");
      puts("le joueur1 : o");
      puts("COMMENSONT");
      choix=1;
      do{
          for(int i=0;i<10;i++){
            rep_j1[i]=0;
            rep_j2[i]=0;
            cases[i]=' ';
          }
          int i=0;
             do{
                   //joueur 1
                   puts ("joueure 1 veuillez joue ");
                   scanf(" %d", &choix_cases_j1);
                   if (verification()==1){
                    puts("vous devez entre un numero corespondand a une des cases");
                    puts("| 1 | 2 | 3 |");
                    puts("| 4 | 5 | 6 |");
                    puts("| 7 | 8 | 9 |");
                    puts("joueur 1 veuillez ressaiyer");
                    scanf(" %d", &choix_cases_j1);
                   }
                   if(repetition(i)==1){
                    puts("cette case es deja occuper");
                    puts("joueur 1 veuillez ressaiyer");
                    scanf(" %d", &choix_cases_j1);
                   }
                   cases[choix_cases_j1]=symbole_j1;
                   printf("| %c | %c | %c |\n",cases[1],cases[2],cases[3]);
                   printf("| %c | %c | %c |\n",cases[4],cases[5],cases[6]);
                   printf("| %c | %c | %c |\n",cases[7],cases[8],cases[9]);
                   if (victoire(symbole_j1)==1){
                    i=10;
                    puts("fellicitation joueur1 vous l emporter");
                   }
                   //joueur 2
                   if (i<10){
                        puts ("joueure 2 veuillez joue ");
                        scanf(" %d", &choix_cases_j2);
                   }
                   if (verification()==1){
                    puts("vous devez entre un numero corespondand a une des cases");
                    puts("| 1 | 2 | 3 |");
                    puts("| 4 | 5 | 6 |");
                    puts("| 7 | 8 | 9 |");
                    puts("joueur 2 veuillez ressaiyer");
                    scanf(" %d", &choix_cases_j2);
                   }
                   if(repetition(i)==1){
                    puts("cette case es deja occuper");
                    puts("joueur 2 veuillez ressaiyer");
                    scanf(" %d", &choix_cases_j2);
                   }
                   cases[choix_cases_j2]=symbole_j2;
                   printf("| %c | %c | %c |\n",cases[1],cases[2],cases[3]);
                   printf("| %c | %c | %c |\n",cases[4],cases[5],cases[6]);
                   printf("| %c | %c | %c |\n",cases[7],cases[8],cases[9]);
                   if (victoire(symbole_j2)==1){
                       i=10;
                    puts("fellicitation joueur2 vous l emporter");
                   }
                   i++;
                  }while(i<10);
       puts("1:pour rejouet;2:pour arreter");
       scanf(" %d", &choix);
       if (choix>2){
        puts("vous ne pouvez entre 1 ou 2");
        puts("1:pour rejouet;2:pour arreter");
       }
      }while(choix<2);
      return 0;
 }
