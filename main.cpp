#include <iostream>

using namespace std;
class CompteBancaire{
private:
    double solde;
public:
    double init(double a){
        cout<<"entrer la valeur du solde"<<endl;
        cin>>a;
        if(a<0){
            solde=0;
            cout<<"entrer un solde positif"<<endl;
        }else if(a>=0){
        solde=a;
        cout<<"votre solde est:"<<solde<<endl;
        }
    return solde;
    }
    double deposer(double montant){
    cout<<"entrer le monttant à deposer"<<endl;
    cin>>montant;
    if(montant>0){
        solde=solde+montant;
    }
    else if(montant<=0){
        cout<<"montant ignoré"<<endl;
    }
    cout<<"votre solde est maintenant de :" <<solde<<endl;
    return solde;
    }
    double retirer(double somme){
    cout<<"entrer le montant à retirer"<<endl;
    cin>>somme;
    while(somme<=0){
        cout<<"entrer une vraie somme à retirer"<<endl;
        cin>>somme;
    }
    if(somme>solde){
        solde=0;
    }else if(somme<solde){
    solde= solde-somme;
    }
    cout<<"votre solde est:"<<solde<<endl;
    return solde;
    }
    double getsolde()const{
    return solde;
    }
    void afficher(){
    cout<<"Compte bancaire:"<<solde<<"euros"<<endl;
    }

};
int main()
{
   CompteBancaire compte;
   double montant;
   cout<<"entrer votre solde initial"<<endl;
   cin>>montant;
   compte.init(montant);
   compte.afficher();
   cout<<"combien voulez vous deposer?"<<endl;
   cin>>montant;
   compte.deposer(montant);
   compte.afficher();
   cout<<"combien voulez vous retirer?"<<endl;
   cin>>montant;
   compte.retirer(montant);
   compte.afficher();
   return 0;
}
