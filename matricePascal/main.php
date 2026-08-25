<?php
require_once 'fonction.php';

$matriceA = [
    [1, 2, 3],
    [4, 5, 6],
    [0, 3, 0]
];

$matriceB = [
    [0, 2, 1],
    [5, 0, 0],
    [1, 4, 3]
];

$matriceResultat = multiplierMatrices($matriceA, $matriceB);
?>

<!DOCTYPE html>
<html lang="fr">
<head>
    <meta charset="UTF-8">
    <title>Multiplication Matrices</title>
</head>
<body style="font-family: sans-serif; padding: 20px;">

    <pre style="font-family: monospace; font-size: 16px; line-height: 1.5;">
Matrice A :
<?php afficherMatrice($matriceA); ?>

Matrice B :
<?php afficherMatrice($matriceB); ?>

Résultat :
<?php 
if ($matriceResultat !== null) {
    afficherMatrice($matriceResultat);
} else {
    echo "Erreur de dimensions.";
}


$taille = 8; 
$matricePascal = genererPascal($taille);
?>
<!DOCTYPE html>
<html lang="fr">
<head>
    <meta charset="UTF-8">
    <title>Triangle de Pascal</title>
</head>
<body style="font-family: sans-serif; padding: 20px;">

    <h1>Triangle de Pascal</h1>

    <pre style="font-family: monospace; font-size: 16px; line-height: 1.8; background: #f4f4f4; padding: 20px; display: inline-block;">
<?php afficher($matricePascal); ?>


</body>
</html>