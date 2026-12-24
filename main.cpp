#include <iostream>
#include <string>
using namespace std;

int main (){
    cout<<" ------------------------ TEST CART CREDIT ------------------------ "<<endl;
    cout<<" ------------------------ Algorithme de Luhn ------------------------ "<<endl;

    string  nbr;

    cout<<"entrer les numeros : "<<endl;
    cin>>nbr;

     



    int somme_position_paire = 0;
    int somme_position_impaire = 0;

    for (int i=0;i<nbr.length();i++){
        int chiffre = nbr[i] -'0';

        if((nbr.length() - i) % 2 == 0){
            int doubleChiffre = chiffre * 2;
            if(doubleChiffre>9){
                doubleChiffre-=9;
            }
            somme_position_paire+=doubleChiffre;
        }else{
            somme_position_impaire+=chiffre;
        }
    }

    int resultat = somme_position_paire + somme_position_impaire;

    if(resultat % 10 == 0 ){
        cout<<"la carte est valide !! "<<endl;
    }else{

        cout<<"la carte est invalide !!!!!!!!!!!!!!!!!!!!!!!!! "<<endl;
    }
    

}