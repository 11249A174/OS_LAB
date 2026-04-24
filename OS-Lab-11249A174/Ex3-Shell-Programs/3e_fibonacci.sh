#!/bin/bash
# Ex: 3e - Shell Program to Display Fibonacci Series
# Roll No: 11249A174

echo "Enter number of terms:"
read n

a=0
b=1

echo "Fibonacci Series:"
echo $a
echo $b

for (( i=2; i<n; i++ ))
do
    c=$((a + b))
    echo $c
    a=$b
    b=$c
done
