public class exo {
    public static void main(String[] args) {
;
int n = 3;
        String[] mpikabary = { "Rakoto", "Rabe", "Rasoa"};
        int [] heuredebut = {8, 8, 8};
        int [] minutedebut = {30, 15, 0};
        int [] duree = {5, 10, 15};
        double[] noto1 = {15.5, 12.0, 18.0};
        double[] note2 = {12, 18, 15};
        double[] note3 = {14, 9, 11};


        // String [] mpikabary = new String[n];
        //           mpikabary[0] = "Rakoto";
        //           mpikabary[1] = "Rabe";
        //           mpikabary[2] = "Rasoa";
        // String [] village = new String[n];
        //           village[0] = "Ambohimanga";
        //           village[1] = "Ambohimena";
        //           village[2] = "Ambohimavo";
        // int [] heuredebut = new int[n];
        //        heuredebut [0] = 8;
        //        heuredebut[1] = 8;  
        //        heuredebut[2] = 8;
        // int [] minutedebut = new int[n];
        //         minutedebut[0] = 30;
        //         minutedebut[1] = 15;
        //         minutedebut[2] = 0;
        // int [] duree = new int[n];
        // duree[0] = 5;
        // duree[1] = 10;
        // duree[2] = 15;
        // double[] note1 = new double[n];
        // note1[0] = 15.5;
        // note1[1] = 12.0;
        // note1[2] = 18.0;
        // double[] note2 = new double[n];
        // note2 [0] = 12;
        // note2 [1] = 18;
        // note2 [2] = 15;
        // double[] note3 = new double[n];
        // note3 [0] = 14;
        // note3 [1] = 9;
        // note3 [2] = 11;

        int[] fin = new int[n];

        
        for (int i = 0; i < n; i++) {
            fin [i] = heuredebut[i]*60 + minutedebut[i] + duree[i];
        }

            int max = 0;
            int min = 0;


            for (int i = 1; i < n; i++) {
                if (i > max) {
                    max = i;
                }
                if (i < min) {
                    min = i;
                }
            }
   
        
        System.out.println("Poete qui termine en premiere : " + mpikabary[min]);
       
        System.out.println("Poete qui termine en derniere : " + mpikabary[max]);
    }}