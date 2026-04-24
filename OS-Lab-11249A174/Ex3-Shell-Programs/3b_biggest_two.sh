#!/bin/bash
# Ex: 3b - Shell Program to Find the Biggest of Two Numbers
# Roll No: 11249A174

echo "Enter first number:"
read a
echo "Enter second number:"
read b

if [ $a -gt $b ]
then
    echo "Biggest number is $a"
else
    echo "Biggest number is $b"
fi
