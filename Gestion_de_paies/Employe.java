public class Employe {
    String nom;
    String Categorie;
    double salaire_de_base;
    double taux_heure_sup;
    double ostie;
    double CNAPS;
    double salaire_brute;
    double IRSA;
    double prime_mois;
    double nbr_prime_mois[];
    double[][] heure_sup; // 7 annees x 12 mois

    String[] mois = {"Janvier","Fevrier","Mars","Avril","Mai","Juin",
                     "Juillet","Aout","Septembre","Octobre","Novembre","Decembre"};
    int[] annee = {2020,2021,2022,2023,2024,2025,2026};//7 isa

    double CalculPaid(int nbr_annee, int nbr_mois){
        double salaire_net = salaire_brute - salaire_brute / 5 + prime_mois * nbr_prime_mois[nbr_mois];
        return salaire_net;
    }

    /* void AfficherPaid(int i , int j){
        ostie = salaire_de_base / 100;
        CNAPS = salaire_de_base / 100;
        salaire_brute = salaire_de_base - (ostie + CNAPS) + taux_heure_sup * heure_sup[i][j];
        System.out.println("-------------");
        System.out.println("Nom : " + nom);
        System.out.println("Catégorie : " + Categorie);
        System.out.println("Salaire de base :" + salaire_de_base + " Ar");
        System.out.println("Ostie :" + ostie + " Ar");
        System.out.println("CNAPS :" + CNAPS + " Ar");
            System.out.println("Salaire brute :" + salaire_brute + " Ar");
            System.out.println("Impôt sur le revenu : " + (salaire_brute / 5) + " Ar");
            System.out.println("Taux heure supplémentaire :" + taux_heure_sup + " Ar");
        for(int i = 0; i < this.annee.length; i++){
            for(int j = 0 ; j < this.his.mois.lengthh)
            System.out.println("Pour le mois de " + mois[i] + ", le salaire nette :" + CalculPaid(i) + " Ar");
        }
    }*/
}
