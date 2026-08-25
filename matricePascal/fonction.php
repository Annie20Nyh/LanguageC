<?php

function multiplierMatrices(array $matriceA, array $matriceB): ?array {
    $lignesA = count($matriceA);
    $colonnesA = count($matriceA[0]);
    $lignesB = count($matriceB);
    $colonnesB = count($matriceB[0]);

    if ($colonnesA !== $lignesB) {
        return null; 
    }

    $resultat = [];
    for ($i = 0; $i < $lignesA; $i++) {
        for ($j = 0; $j < $colonnesB; $j++) {
            $resultat[$i][$j] = 0;
            for ($k = 0; $k < $colonnesA; $k++) {
                $resultat[$i][$j] += $matriceA[$i][$k] * $matriceB[$k][$j];
            }
        }
    }
    return $resultat;
}


function afficherMatrice(array $matrice): void {
    foreach ($matrice as $ligne) {
        foreach ($ligne as $valeur) {
            printf("%-5d", $valeur);
        }
        echo "\n"; 
    }
}


function genererPascal(int $taille): array {
    $matrice = [];

    for ($i = 0; $i < $taille; $i++) {
        $matrice[$i] = [];
        for ($j = 0; $j < $taille; $j++) {
            
            if ($j > $i) {
                $matrice[$i][$j] = 0;
            } elseif ($j === 0 || $j === $i) {
                $matrice[$i][$j] = 1;
            } else {
                $matrice[$i][$j] = $matrice[$i - 1][$j - 1] + $matrice[$i - 1][$j];
            }
            
        }
    }

    return $matrice;
}

function afficher(array $matrice): void {
    $largeurChiffre = 6;

    foreach ($matrice as $ligne) {
        foreach ($ligne as $valeur) {
            printf("%-" . $largeurChiffre . "d", $valeur);
        }
        echo "\n";
    }
}
?>
