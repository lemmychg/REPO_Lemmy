#!/bin/bash

function is_number() {
	re='^[+-]?[0-9]+([.][0-9]+)?$'
	if ! [[ $1 =~ $re ]] ; then
		return 1
	else
		return 0
	fi
}

if [ $# -ne 3 ]
then
	echo "Utilisation : $0 nombre1 nombre2 nombre3"
	exit 1
fi

for valeur in "$1" "$2" "$3"
do
	if ! is_number "$valeur"
	then
		echo "Erreur : '$valeur' n'est pas un nombre entier."
		exit 1
	fi
done

a=$1
b=$2
c=$3

min=$a
max=$a

if [ $b -lt $min ]; then min=$b; fi
if [ $c -lt $min ]; then min=$c; fi

if [ $b -gt $max ]; then max=$b; fi
if [ $c -gt $max ]; then max=$c; fi

somme=$((a + b + c))
moyenne=$(echo "scale=2; $somme / 3" | bc)

echo "Min : $min"
echo "Max : $max"
echo "Moyenne : $moyenne"
