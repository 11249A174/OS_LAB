#!/bin/bash
# Ex: 3d - Shell Program to Find the Factorial of a Number
# Roll No: 11249A174

echo "Enter a number:"
read n

fact=1
for (( i=1; i<=n; i++ ))
do
    fact=$((fact * i))
done

echo "Factorial of $n is $fact"
