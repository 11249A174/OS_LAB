#!/bin/bash
# Ex: 3a - Shell Program to Find Whether a Number is Even or Odd
# Roll No: 11249A174

echo "Enter a number:"
read n

if [ $((n % 2)) -eq 0 ]
then
    echo "The number is Even"
else
    echo "The number is Odd"
fi
