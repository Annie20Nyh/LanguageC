public class Main {
    public static void main(String[] args) {


        Developpeur p1 = new Developpeur();
        p1.nom = "Rakoto";
        p1.Categorie = "Developpeur";
        p1.salaire_de_base = 900000;
        p1.heure_sup = new double[][]{
            {12, 10,  4,  5,  7,  4,  6, 18, 15, 20, 25, 30},  // 2020
            {15, 14, 12, 14, 13,  0, 15, 25, 15, 10, 10, 12},  // 2021
            {10,  3,  1,  2, 15, 14, 20, 15, 17, 30, 40, 45},  // 2022
            {18, 17, 16, 15, 14, 13, 12, 11, 10,  9,  8,  7},  // 2023
            { 1,  2,  3,  4,  5,  6,  7,  0,  8,  9, 10, 11},  // 2024
            {25, 24, 25, 26, 23, 21, 20, 14, 14, 15, 18, 17},  // 2025
            {10, 11,  2,  1,  3,  4,  5, 18, 18, 12, 15, 14}   // 2026
        };
        p1.taux_heure_sup = 10000;
        p1.prime_projet_mois = 60000;
        p1.nbr_projet_mois = new double[]{10, 9, 11, 5, 15, 10, 0, 12, 3, 7, 1, 6};

        Developpeur p4 = new Developpeur();
        p4.nom = "Razafy";
        p4.Categorie = "Developpeur";
        p4.salaire_de_base = 800000;
        p4.heure_sup = new double[][]{
            { 8,  6,  5,  7,  9, 10, 12,  8,  6,  5,  7,  9},  // 2020
            {10,  8,  7,  9, 11, 12, 14, 10,  8,  7,  9, 11},  // 2021
            { 6,  4,  3,  5,  7,  8, 10,  6,  4,  3,  5,  7},  // 2022
            {12, 10,  9, 11, 13, 14, 16, 12, 10,  9, 11, 13},  // 2023
            { 4,  2,  1,  3,  5,  6,  8,  4,  2,  1,  3,  5},  // 2024
            {14, 12, 11, 13, 15, 16, 18, 14, 14, 15, 18, 17},  // 2025
            { 9,  7,  6,  8, 10, 11, 13,  9,  7,  6,  8, 10}   // 2026
        };
        p4.taux_heure_sup = 8000;
        p4.prime_projet_mois = 50000;
        p4.nbr_projet_mois = new double[]{15, 10, 11, 5, 5, 12, 0, 12, 3, 7, 1, 6};

        Commercial p2 = new Commercial();
        p2.nom = "Rabe";
        p2.Categorie = "Commercial";
        p2.salaire_de_base = 500000;
        p2.heure_sup = new double[][]{
            {15,15,15,15,15,15,15,15,15,15,15,15}, // 2020
            {15,15,15,15,15,15,15,15,15,15,15,15}, // 2021
            {15,15,15,15,15,15,15,15,15,15,15,15}, // 2022
            {15,15,15,15,15,15,15,15,15,15,15,15}, // 2023
            {15,15,15,15,15,15,15,15,15,15,15,15}, // 2024
            {15,15,15,15,15,15,15,15,15,15,15,15}, // 2025
            {15,15,15,15,15,15,15,15,15,15,15,15}  // 2026
        };
        p2.taux_heure_sup = 10000;
        p2.prime_vente_mois = 20000;
        p2.nbr_vente_mois = new double[]{10,25,14,12,8,30,14,15,16,12,17,16};

        Commercial p5 = new Commercial();
        p5.nom = "Rangita";
        p5.Categorie = "Commercial";
        p5.salaire_de_base = 600000;
        p5.heure_sup = new double[][]{
            {20,20,20,20,20,20,20,20,20,20,20,20}, // 2020
            {20,20,20,20,20,20,20,20,20,20,20,20}, // 2021
            {20,20,20,20,20,20,20,20,20,20,20,20}, // 2022
            {20,20,20,20,20,20,20,20,20,20,20,20}, // 2023
            {20,20,20,20,20,20,20,20,20,20,20,20}, // 2024
            {20,20,20,20,20,20,20,20,20,20,20,20}, // 2025
            {20,20,20,20,20,20,20,20,20,20,20,20}  // 2026
        };
        p5.taux_heure_sup = 8000;
        p5.prime_vente_mois = 20000;
        p5.nbr_vente_mois = new double[]{0,0,0,12,8,30,14,15,16,12,17,16};

        Manager p3 = new Manager();
        p3.nom = "Ramiandrisoa";
        p3.Categorie = "Manager";
        p3.salaire_de_base = 1000000;
        p3.heure_sup = new double[][]{
            {4,4,4,4,4,4,4,4,4,4,4,4}, // 2020
            {4,4,4,4,4,4,4,4,4,4,4,4}, // 2021
            {4,4,4,4,4,4,4,4,4,4,4,4}, // 2022
            {4,4,4,4,4,4,4,4,4,4,4,4}, // 2023
            {4,4,4,4,4,4,4,4,4,4,4,4}, // 2024
            {4,4,4,4,4,4,4,4,4,4,4,4}, // 2025
            {4,4,4,4,4,4,4,4,4,4,4,4}  // 2026
        };
        p3.taux_heure_sup = 50000;
        p3.penalite_mois = new double[]{30000,0,0,0,0,15000,0,0,0,10000,0,0};

        Employe p6 = new Employe();
        p6.nom = "Raseta";
        p6.Categorie = "Employe";
        p6.salaire_de_base = 500000;
        p6.heure_sup = new double[][]{
            {30,30,30,30,30,30,30,30,30,30,30,30}, // 2020
            {30,30,30,30,30,30,30,30,30,30,30,30}, // 2021
            {30,30,30,30,30,30,30,30,30,30,30,30}, // 2022
            {30,30,30,30,30,30,30,30,30,30,30,30}, // 2023
            {30,30,30,30,30,30,30,30,30,30,30,30}, // 2024
            {30,30,30,30,30,30,30,30,30,30,30,30}, // 2025
            {30,30,30,30,30,30,30,30,30,30,30,30}  // 2026
        };
        p6.taux_heure_sup = 5000;
        p6.prime_mois = 10000;
        p6.nbr_prime_mois = new double[]{11,15,14,12,8,30,14,15,16,12,17,16};



        Entreprise e1 = new Entreprise();
        e1.empl = new Employe[]{p1, p2, p3, p4, p5, p6};

        int idx = 0;
        for (int i = 0; i < e1.empl.length; i++) {
            if (e1.empl[i] instanceof Developpeur) idx++;
        }
        Developpeur[] tableau_dev = new Developpeur[idx];
        int nbr_dev = 0;
        for (int i = 0; i < e1.empl.length; i++) {
            if (e1.empl[i] instanceof Developpeur) {
                tableau_dev[nbr_dev] = (Developpeur) e1.empl[i];
                nbr_dev++;
            }
        }

        // 1. Total heures sup des dev en 2025 (annee passee en parametre)
        e1.total_heures_sup(2025 ,  tableau_dev);

        // 2. Annee avec le plus d'heures sup en vacances (juillet + aout)
        e1.somme_heures_sup_vac( tableau_dev);

        // 3. Dev qui a fait le plus d'heures sup en vacances
        e1.dev_betsaka_heure_sup( tableau_dev);
        
        // 4.Mois kely heure sup indrindra
        e1. kely_heure_sup_mois( tableau_dev);
    }
}
