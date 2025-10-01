#include<stdio.h>
#include<stdbool.h>
#include<string.h>
#include <ctype.h>

//strucztg for statistique



//struct for client
typedef struct{
       int idClient;
       char nom[20];
       char prenom[20];
       char email[50];
       float solde;
}Client;
Client client[1];
//struct pour produit
typedef struct{
    int idProduit;
    char nom[70];
    char categorie[50];
    float prix;
    int stock;
    char description[100];
}Produit;
Produit produits[10] = {
    {1, "Ordinateur Portable", "electronique", 799.99,1, "Ordinateur puissant pour le travail et les loisirs."},
    {2, "Casque Bluetooth", "audio", 149.50, 40, "Casque sans fil avec réduction de bruit active."},
    {3, "Chaise Ergonomique", "mobilier", 215.00, 10, "Chaise confortable idéale pour le bureau ou la maison."},
    {4, "Montre Connectee", "accessoires", 129.99, 60, "Montre intelligente avec suivi d'activité et notifications."},
    {5, "Appareil Photo Numérique", "photographie", 499.00, 8, "Appareil photo compact avec capteur haute résolution."},
    {6, "Tablette Tactile", "electronique", 299.90, 30, "Tablette légère idéale pour le multimédia et la lecture."},
    {7, "Sac a Dos Antivol", "bagagerie", 59.99, 50, "Sac sécurisé avec compartiments pour PC et accessoires."},
    {8, "Lampe de Bureau LED", "eclairage", 34.95, 70, "Lampe LED réglable avec port USB pour recharger vos appareils."},
    {9, "Imprimante Wi-Fi", "bureautique", 119.00, 20, "Imprimante multifonction sans fil pour maison ou bureau."},
    {10, "Smartphone Android", "téléphonie", 399.99, 15, "Téléphone performant avec caméra haute définition."}
};
/////////////////////////////////////////////function tolower////////////////////
int strcmpIgnoreCase(const char *s1, const char *s2) {
    while (*s1 && *s2) {
        if (tolower((unsigned char)*s1) != tolower((unsigned char)*s2))
            return tolower((unsigned char)*s1) - tolower((unsigned char)*s2);
        s1++;
        s2++;
    }
    return tolower((unsigned char)*s1) - tolower((unsigned char)*s2);
}
void toLowerCase(char *str){
    for(int i =0 ; i< strlen(str) ; i++){
        str[i] = tolower(str[i]);
    }
}
///////////////////////////////////////////GESTION DE PROFILE//////////////////////////////////////////////


//generation email 
void GenerateEmail(){

    sprintf(client[0].email, "%s.%s@gmail.com", client[0].nom, client[0].prenom);
}


//creation client

void creeClient(){
    printf("========================================\n");
    printf("         CREATION DU CLIENT\n");
    printf("========================================\n");
    printf("saisie ur nom: ");
    scanf("%s",client[0].nom);
    printf("saisie ur prenom: ");
    scanf("%s",client[0].prenom);
    client[0].idClient=1;
    client[0].solde=500.;
    GenerateEmail();
    
}

//modifier client

void modifierClient(){
    printf("sasier new name:");
    scanf("%s",client[0].nom);
    printf("saisie ur prenom");
    scanf("%s",client[0].prenom);
}



// consulterProfile

void  consulterProfile(){
    printf("\n-------------------------------------------------------------------------\n");
    printf("| %-15s | %-15s |%-30s|\n", "Nom", "Prenom","email");
    printf("---------------------------------------------------------------------------\n");
    printf("| %-15s | %-15s |%-30s|\n", client[0].nom, client[0].prenom, client[0].email);
    printf("---------------------------------------------------------------------------\n");
    printf("Solde initial: %.2f DH\n", client[0].solde);
    printf("===========================================================================\n");
   
}


//////////////////////////////////////////////GESTION DE SOLDE////////////////////////////////////////

void ConsulterSold(){
    printf("votre solde est:%.2fMAD\n",client[0].solde);
}


/////DepotArgent

void DepotArgent(){
    printf("========================================\n");
    printf("             DEPOT D'ARGENT\n");
    printf("========================================\n");
    float soldeDepot;
    printf("donner l'argent qui depose in the ur copmt:");
    scanf("%f",&soldeDepot);
    client[0].solde+=soldeDepot;
    printf("\n Dpot reussi\n");
}

//select products

void RechercheProduit(){
     printf("========================================\n");
    printf("      RECHERCHE PAR CATEGORIE PRODUIT\n");
    printf("========================================\n");
    int found=0;
    int index;
    char categorieF[70];
    printf("donner la categore de produits lli bghiti:");
    scanf("%s",categorieF);
    for(int i=0;i<10;i++){
        if(strcmp(produits[i].categorie,categorieF)==0){
             found=1;
             printf("id de produit est:%d\n",produits[i].idProduit);
              printf("le nom de produit:%s\n",produits[i].nom);
              //printf("categorie de produit:%s",produits[index].categorie);
              printf("le prix de cette produit est:%f\n",produits[i].prix);
              printf("quantite disponible de cette produit:%d\n",produits[i].stock);
              //printf("description:%s",produits[index].description);
            
           }}  
        if(!found){
        printf("le produit qui demander n'est pqs trouver");    
       
    }}
  




//details one product par name

void DetailsProduct(){
    int found=0;
    int index;
    char product[50];
    int idF;
    printf("donner le id de produit lli bghiti:\n");
    scanf("%d",&idF);
    for(int i=0;i<10;i++){
        if(produits[i].idProduit==idF){
            found=1;
            index=i;
   
    }
    }
    if(found){
        printf("le nom de produit:%s\n",produits[index].nom);
        printf("categorie de produit:%s\n",produits[index].categorie);
        printf("le prix de cette produit est:%f\n",produits[index].prix);
        printf("quantite disponible de cette produit:%d\n",produits[index].stock);
        printf("description:%s\n",produits[index].description);
        }else{
        printf("le produit qui demander n'est pqs trouver\n");    
        }
  
}


//trier produits par prix 
void triP(){
    float switched;
    for(int i=0;i<10;i++){
        for(int j=0;j<10;j++){
            if(produits[i].prix<produits[j].prix){
                    switched=produits[i].prix;
                    produits[i].prix=produits[j].prix;
                    produits[j].prix=switched;

            }
        }
    }
    for(int i=0;i<10;i++){
        printf("le produit %d :%f\n",i+1,produits[i].prix);
    }

}

//tri par nom

void triNom(){
    char switched[70];
    for(int i=0;i<10;i++){
        for(int j=0;j<10;j++){
            if(strcmp(produits[i].nom,produits[j].nom)<0){
                strcpy(switched,produits[i].nom);
                strcpy(produits[i].nom,produits[j].nom);
                strcpy(produits[j].nom,switched);
            }
        }
    }
    for(int i=0;i<10;i++){
        printf("le nom  de produit %d :%s\n",i+1,produits[i].nom);
    }
}
/////////////////////////////////////////////////////////////////

//pays produit

void PaysProduit(){
    float soldeClient;
    int found=0;
    int index;
    soldeClient=client[0].solde;
    char productSearch[50];
    printf("donner le nom de produit:\n");
    scanf(" %[^\n]",productSearch);
    toLowerCase(productSearch);
    for(int i= 0;i<10;i++){
    toLowerCase(produits[i].nom);
    /* printf("productSearch %s\n", productSearch);
    printf("produits[i]: %s\n", produits[i].nom); */
    printf("=============================================\n");
    if(strcmp(produits[i].nom, productSearch)== 0){
        found=1;
        index=i;
        printf("%d",found);
        
        break;
            
   
    }}

    if(found){

        if(produits[index].stock>0){
            printf("%d",produits[index].stock>0);
            if(soldeClient>= produits[index].prix){
                client[0].solde-=produits[index].prix;
                produits[index].stock--;
                printf("achat confirmer \n");
            }else{
                 printf("Solde insuffisant pour acheter \n");
                
            }
        }else{
           printf("quantite insuffisante en stock  \n");
        }
    }else{
        printf("Produit %s indisponible en stock ",productSearch);
    }


}
void StatistiqueProduct(){
    int nbrProduct=0;

     for (int i = 0;i<10;i++) {
         if (produits[i].stock == 0) {
            nbrProduct++;
        }else{
             printf("who in stock=>produit:%s\tstock:%d\n",produits[i].nom, produits[i].stock);
        }

       
    }
    printf("the product out of the stock est:%d\n",nbrProduct);
}


int main(){
int nbr,choix;


printf(" Bienvenue au SYSTEME DACHAT CLIENT \n");
printf("Veuillez creer votre profile dabord:\n");
creeClient(); 
GenerateEmail();

do{
    printf("===SYSTEME DACHAT CLIENT===\n");
    printf("1:gestion du profile client:  \n");
    printf("2: solde virtule:  \n");
    printf("3:consultation des produits:  \n");
    printf("4:effectuer un achat:  \n");
    printf("5:mes statistiques:  \n");
    printf("0:quitter l'application: \n");
    printf("entre ur choix: ");
    scanf("%d",&nbr);


    switch(nbr){
    case 1:
            do{
           
            printf("1:modification du profile :\n");
            printf("2:consultation du profil :\n");
            printf("3:genere l'email :\n");
            printf("0:back to menu:\n");
            scanf("%d",&choix);
            switch(choix){

                case 1:
                    modifierClient();
                    break;
                case 2:
                    consulterProfile();
                    break;
                case 3:
                    GenerateEmail();  
                    break;    
                default:
                      break;      
 
            }
            }while(choix!=0);
            break;
    case 2:
            do{
                printf("1.consulter solde:\n");
                printf("2.depot d'argent:\n");
                printf("0.bcak to menu:\n");
                scanf("%d",&choix);
                switch(choix){
                    case 1:
                        ConsulterSold();
                        break;
                    case 2:
                        DepotArgent();
                         break;      
                    default:
                         break;      
                }
            }while(choix!=0);
          

     case 3:
           do{
              
               printf("1:recherche par nom ou categorie :\n");
               printf("2:tri par prix :\n");
               printf("3:tri par nom:\n");
               printf("4:affiche les info complete d'un produit :\n");
               printf("entre ur choix:");
               scanf("%d",&choix);
                switch(choix){
                case 1:
                    RechercheProduit();
                    break;
                case 2:
                     triP(); 
                    break;
                case 3:
                    triNom();
                    break;
                case 4:
                    DetailsProduct();
                    break;      
                default:
                      break;      
 
            }
            }while(choix!=0);
            break;
     case 4:
            PaysProduit();
            break;
     case 5:
            StatistiqueProduct();
            break;       
    default:
            break;                     
           
                 
}
}while(nbr!=0);


}