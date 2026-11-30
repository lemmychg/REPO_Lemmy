#!/bin/bash

toguess=$((RANDOM % 1000 + 1))
echo "Devinez le nombre."

while (( userguess != toguess ))
do
	read userguess

	if (( userguess > toguess ))
	then
		echo "C'est moins !"
	elif (( userguess < toguess ))
	then
		echo "C'est plus !"
	elif (( userguess == toguess ))
	then
		echo "Gagné !"
	fi
done
