public class Entreprise {
    Employe[] empl;
    String[] mois = {"Janvier","Fevrier","Mars","Avril","Mai","Juin",
                     "Juillet","Aout","Septembre","Octobre","Novembre","Decembre"};
    int[] annee = {2020,2021,2022,2023,2024,2025,2026};//7 isa
    

    double[] total_heures_sup(int annees , Developpeur[] tableau_dev) {
        double[] total_heure_sup = new double[mois.length];
        for (int i = 0; i < annee.length; i++) {
            if (annees == annee[i]) {  
                System.out.println("En " + annee[i]);
                for (int j = 0; j < total_heure_sup.length; j++) {
                    total_heure_sup[j] = 0;
                    for (int k = 0; k < tableau_dev.length; k++) {
                        total_heure_sup[j] += tableau_dev[k].heure_sup[i][j];
                    }
                    System.out.println("Pour le mois " + mois[j] +
                        " l'heure sup total des dev est : " + total_heure_sup[j] + " heures");
                }
                break; 
            }
        }
        return total_heure_sup;
    }

    int somme_heures_sup_vac(Developpeur[] tableau_dev) {
        double[] somme_heure_sup_vac = new double[annee.length];

        for (int i = 0; i < somme_heure_sup_vac.length; i++) {
            somme_heure_sup_vac[i] = 0;
            System.out.println("--------------------------------------");
            for (int j = 6; j <= 7; j++) {  // juillet=6, aout=7
                for (int k = 0; k < tableau_dev.length; k++) {
                    somme_heure_sup_vac[i] += tableau_dev[k].heure_sup[i][j];
                }
            }
            System.out.println("Pendant l'annee " +annee[i] +
                " la somme des heures sup des dev en vacances est: " +
                somme_heure_sup_vac[i] + " heures");
        }


        double temp = somme_heure_sup_vac[0];
        for (int i = 1; i < somme_heure_sup_vac.length; i++) {
            if (temp < somme_heure_sup_vac[i]) {
                temp = somme_heure_sup_vac[i];
            }
        }

        System.out.println("--------------------------------------");
        for (int i = 0; i < somme_heure_sup_vac.length; i++) {
            if (temp == somme_heure_sup_vac[i]) {
                System.out.println("L'annee pendant laquelle les dev ont fait le plus d'heures sup: " +annee[i]);
                return annee[i]; 
            }
        }
        return 0; 
    }

    Developpeur dev_betsaka_heure_sup( Developpeur[] tableau_dev) {
        System.out.println("--------------------------------------");
        double[] total_heure_sup_vac = new double[tableau_dev.length];

        for (int k = 0; k < tableau_dev.length; k++) {
            total_heure_sup_vac[k] = 0;
            for (int i = 0; i < tableau_dev[k].heure_sup.length; i++) {
                for (int j = 6; j <= 7; j++) {  // juillet=6, aout=7
                    total_heure_sup_vac[k] += tableau_dev[k].heure_sup[i][j];
                }
            }
            System.out.println("La total des heures sup faites par le dev " +
                tableau_dev[k].nom + " en vacances est: " +
                total_heure_sup_vac[k] + " heures");
        }


        double temp2 = total_heure_sup_vac[0];
        for (int i = 1; i < total_heure_sup_vac.length; i++) {
            if (temp2 < total_heure_sup_vac[i]) {
                temp2 = total_heure_sup_vac[i];
            }
        }

        System.out.println("--------------------------------------");
        for (int i = 0; i < total_heure_sup_vac.length; i++) {
            if (temp2 == total_heure_sup_vac[i]) {
                System.out.println("Le dev qui a fait le plus d'heures sup: " + tableau_dev[i].nom);
                return tableau_dev[i];
            }
        }
        return null;
    }
    double kely_heure_sup_mois( Developpeur[] tableau_dev){
        int minannee = 2020;
        int maxannee = 2026;
        double[][] heure_sup_mois = new double[annee.length][mois.length];
        for(int i = 0 ; i < annee.length; i++){
            for(int j = 0 ; j < mois.length ; j++){
                heure_sup_mois[i][j] = 0;
                for (int x = 0; x < tableau_dev.length; x++) {
                    heure_sup_mois[i][j] += tableau_dev[x].heure_sup[i][j];
                }
            }
        }
        System.out.println("--------------------------------------");
        double[] somme_mois = new double[mois.length];
        for(int j = 0 ; j < mois.length ; j++){
            somme_mois[j] = 0;
            for(int i = 0 ; i < annee.length; i++){
                somme_mois[j] += +heure_sup_mois[i][j];
            }
               System.out.println("Pour le mois de "+mois[j]+" l'heure sup des dev est :"+somme_mois[j]+" heures");
        }
        double temp3 = somme_mois[0];
            for(int j = 1 ; j < mois.length ; j++){
                if(temp3 > somme_mois[j]){
                    temp3 = somme_mois[j];
                }
            }

            for(int j = 1 ; j < mois.length ; j++){
                if(temp3 ==  somme_mois[j]){
                    System.out.println("--------------------------------------");
                    System.out.println(" C'est le de mois "+mois[j]+ " que le moins d'heure sup a ete fait et l'heure sup est :"+temp3+" heures");
                }
            }
        return temp3;       
    }
}
