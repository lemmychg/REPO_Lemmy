#!/bin/bash

if [ $# -ne 1 ]
then
	echo "Utilisation : $0  nom_utilisateur"
	exit 1
fi

if id "$1" &> /dev/null
then
	echo "OK : l'utilisateur $1 existe !"
else
	echo "ERREUR : l'utilisateur $1 n'existe pas !"
fi
