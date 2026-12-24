# Vérificateur de carte bancaire (algorithme de Luhn)

Petit programme console en C++ qui vérifie si un numéro respecte l'algorithme de Luhn.

## Fonctionnement

1. En comptant depuis la droite, doubler les chiffres en position paire.
2. Si un double dépasse 9, lui retirer 9.
3. Additionner ces résultats avec les chiffres en position impaire.
4. Si le total est divisible par 10, le numéro est valide.

## Compilation et exécution

Le code doit être enregistré dans un fichier `main.cpp`.

```bash
g++ main.cpp -o luhn
./luhn        # Windows : .\luhn.exe
```

## Exemple

```
 ------------------------ TEST CART CREDIT ------------------------ 
entrer les numeros : 
79927398713
la carte est valide !! 
```

| Numéro de test | Résultat attendu |
|---|---|
| `79927398713` | valide |
| `79927398714` | invalide |

## Limites

- Saisir uniquement des chiffres, sans espaces ni tirets : la saisie n'est pas contrôlée.
- Un numéro valide selon Luhn ne prouve pas que la carte existe.
- N'utilisez pas de vrai numéro de carte pour les tests.
