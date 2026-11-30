#!/bin/bash

PASSWORD="toto"

read -s -p "Entrez le mot de passe : " saisie
echo

if [ "$saisie" = "$PASSWORD" ]; then
    echo "Mot de passe correct."
else
    echo "Mot de passe incorrect."
fi
