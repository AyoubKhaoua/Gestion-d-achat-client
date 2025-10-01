#include<stdio.h>
#include<stdbool.h>
#include<string.h>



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
    {1, "Ordinateur Portable", "Électronique", 799.99, 25, "Ordinateur puissant pour le travail et les loisirs."},
    {2, "Casque Bluetooth", "Audio", 149.50, 40, "Casque sans fil avec réduction de bruit active."},
    {3, "Chaise Ergonomique", "Mobilier", 215.00, 10, "Chaise confortable idéale pour le bureau ou la maison."},
    {4, "Montre Connectée", "Accessoires", 129.99, 60, "Montre intelligente avec suivi d'activité et notifications."},
    {5, "Appareil Photo Numérique", "Photographie", 499.00, 8, "Appareil photo compact avec capteur haute résolution."},
    {6, "Tablette Tactile", "Électronique", 299.90, 30, "Tablette légère idéale pour le multimédia et la lecture."},
    {7, "Sac à Dos Antivol", "Bagagerie", 59.99, 50, "Sac sécurisé avec compartiments pour PC et accessoires."},
    {8, "Lampe de Bureau LED", "Éclairage", 34.95, 70, "Lampe LED réglable avec port USB pour recharger vos appareils."},
    {9, "Imprimante Wi-Fi", "Bureautique", 119.00, 20, "Imprimante multifonction sans fil pour maison ou bureau."},
    {10, "Smartphone Android", "Téléphonie", 399.99, 15, "Téléphone performant avec caméra haute définition."}
};
///////////////////////////////////////////GESTION DE PROFILE//////////////////////////////////////////////
//creation client

void creeClient(){
    printf("saisie ur nom");
    scanf("%s",client[0].nom);
    printf("saisie ur prenom");
    scanf("%s",client[0].prenom);
    client[0].idClient=1;
    client[0].solde=500.;
}

//modifier client

void modifierClient(){
    printf("sasier new name:");
    scanf("%s",client[0].nom);
    printf("saisie ur prenom");
    scanf("%s",client[0].prenom);
}

//generation email 
void GenerateEmail(){

    sprintf(client[0].email, "%s.%s@gmail.com", client[0].nom, client[0].prenom);
}

// consulterProfile

void  consulterProfile(){
    printf("nom:%s\n",client[0].nom);
    printf("prenom:%s\n",client[0].prenom);
    GenerateEmail();
    printf("sold actuel est :%.2f\n",client[0].solde);
   
}


//////////////////////////////////////////////GESTION DE SOLDE////////////////////////////////////////

void ConsulterSold(){
    printf("votre solde est:%.2f",client[0].solde);
}

//select products

void RechercheProduit(){
    int found=0;
    int index;
    char categorieF[70];
    printf("donner le nom de produit lli bghiti:");
    scanf("%s",product);
    for(int i=0;i<10;i++){
        if(produits[i].categorie==categorieF){
            found=1;

        
        if(found){
        printf("le nom de produit:%s",produits[i].nom);
        //printf("categorie de produit:%s",produits[index].categorie);
        printf("le prix de cette produit est:%f",produits[i].prix);
        printf("quantite disponible de cette produit:%d",produits[i].stock);
        //printf("description:%s",produits[index].description);
        }else{
        printf("le produit qui demander n'est pqs trouver");    
        }
        
    }
    }
  
}



//details one product par name

void DetailsProduct(){
    int found=0;
    int index;
    char categorieF[70];
    printf("donner le nom de produit lli bghiti:");
    scanf("%s",product);
    for(int i=0;i<10;i++){
        if(produits[i].categorie==categorieF){
            found=1;
            index=i;
   
    }
    }
    if(found){
        printf("le nom de produit:%s",produits[index].nom);
        printf("categorie de produit:%s",produits[index].categorie);
        printf("le prix de cette produit est:%f",produits[index].prix);
        printf("quantite disponible de cette produit:%d",produits[inedx].stock);
        printf("description:%s",produits[index].description);
        }else{
        printf("le produit qui demander n'est pqs trouver");    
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
    float soldeClient=client[0].solde;
    int found=0;
    int index;
    char productSearch[50];
    printf("donner le nom de produit:");
    scanf("%s",&productSearch);
    for(int i=0;i<10;i++){
    if(strcmp(produits[i].nom,productSearch)==0){
        found=1;
        index=i;
            
   
    }}
    if(found){
        if(produits[index].stock>0){
            if(soldeClient>produits[index].prix){
                client[0].solde-=produits[index].prix;
                produits[index].stock--;
                printf("achat confirmer ");
            }else{
                printf("quantite insuffisante en stock  ");
            }
        }else{
            printf("Solde insuffisant pour acheter ");
        }
    }else{
        printf("Produit %s indisponible en stock ",produits[i].nom);
    }


}


int main(){
int nbr,choix;
printf("************************************************************************");
printf("*              SYSTEME  DE GESTIOND'ACHAT CLIENT                       *");
printf("************************************************************************");

do{
    printf("===SYSTEME DACHAT CLIENT===\n");
    printf("1:gestion du profile client  \n");
    printf("2: solde virtule  \n");
    printf("3:consultation des produits  \n");
    printf("4:effectuer un achat  \n");
    printf("5:mes statistiques  \n");
    printf("0:quitter l'application  \n");
    printf("entre ur choix ");
    scanf("%d",&nbr);


    switch(nbr){
    case 1:
            do{
            printf("1:creation du profile\n");
            printf("2:modification du profile\n");
            printf("3:consultation du profil\n");
            printf("4:genere l'email\n");
            printf("0:back to menu:\n");
            scanf("%d",&choix);
            switch(choix){
                case 1:
                    creeClient();
                    break;
                case 2:
                    modifierClient();
                    break;
                case 3:
                    consulterProfile();
                    break;
                case 4:
                    GenerateEmail();  
                    break;    
                default:
                      break;      
 
            }
            }while(choix!=0);
            break;
    case 2:
          ConsulterSold();
            break;

     case 3:
           do{
              
               printf("1:recherche par nom ou categorie\n");
               printf("2:tri par prix :\n");
               printf("3:tri par nom:\n");
               printf("4:affiche les info complete d'un produit\n");
               printf("entre ur choix");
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
                    DetailsProduct()
                    break;      
                default:
                      break;      
 
            }
            }while(choix!=0);
            break;
     case 4:
            PaysProduit();
            break;
    default:
            break;                     
           
                 
}
}while(nbr!=0);


}