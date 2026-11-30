#!/bin/bash

n=$1
resultat=1

i=1
while [ $i -le $n ]
do
	resultat=$((resultat * i))
	i=$((i + 1))
done

echo "$n! = $resultat"
