# Le chiffre de César

### Objectif

Écrire un programme permettant de chiffrer et de déchiffrer des fichiers texte avec le chiffre de César.

Chaque lettre est remplacée par celle située un certain nombre de positions plus loin dans l'alphabet. Ce décalage est appelé la **clé**. Après `Z`, on revient à `A`.

Pour une clé de `3` :

```text
Texte clair   : Bonjour, le monde !
Texte chiffré : Erqmrxu, oh prqgh !
```

### À faire

1. Écrire une fonction qui reçoit les noms des fichiers source et destination ainsi qu'une clé. Elle lit le fichier source et écrit sa version chiffrée dans le fichier destination.
   - La clé est un entier compris entre `0` et `25`.
   - Seules les lettres `A` à `Z` et `a` à `z` sont décalées, en conservant leur casse.
   - Les autres caractères restent inchangés, notamment les espaces, la ponctuation, les chiffres et les retours à la ligne.
   - Une clé de `0` laisse le texte inchangé : aucun fichier de sortie n'est créé ni remplacé.

2. Écrire une fonction de déchiffrement qui reçoit les mêmes informations et restitue le texte initial à partir du fichier chiffré.

3. Dans `main`, définir les noms des fichiers et une clé, puis réaliser successivement :
   - le chiffrement de `fichiers_txt/clair.txt` dans `chiffre.txt` ;
   - le déchiffrement de `chiffre.txt` dans `dechiffre.txt`, avec la même clé.

   Pour une clé non nulle, `dechiffre.txt` doit contenir exactement le texte de `fichiers_txt/clair.txt`. Aucune saisie utilisateur n'est demandée.

4. Gérer les erreurs :
   - une clé hors de `[0 .. 25]` provoque une `std::invalid_argument` ;
   - une erreur d'ouverture d'un fichier provoque une `std::runtime_error`.

   Capturer les exceptions dans `main` et afficher leur message à l'aide de `.what()`.

### Exemple

Fichier `fichiers_txt/clair.txt` :

```text
Bonjour, le monde !
Le chat dort.

XYZ xyz 123.
```

Avec la clé `3`, fichier `chiffre.txt` :

```text
Erqmrxu, oh prqgh !
Oh fkdw gruw.

ABC abc 123.
```

Le fichier `dechiffre.txt` retrouve le contenu de `fichiers_txt/clair.txt`.

Affichage attendu après les deux opérations :

```text
Texte chiffré enregistré dans chiffre.txt.
Texte déchiffré enregistré dans dechiffre.txt.
```

Pour une clé de `0` :

```text
Clé nulle : aucun fichier de sortie produit.
```

### Compléments

- Les fonctions de chiffrement et de déchiffrement ne font aucun affichage.
- Répartir le programme dans des fichiers `.h` et `.cpp`.
- Les fichiers d'entrée ne contiennent aucun caractère accentué ; les fichiers source et destination sont distincts.
- Pour une clé non nulle, les fichiers de sortie sont créés ou remplacés s'ils existent déjà.
- Soigner la présentation du code et éviter les redondances.

### Modalités

- **4 périodes**
- **Par équipes de 2**
- À rendre dans Git selon les indications des assistants.

---

Bon travail !
