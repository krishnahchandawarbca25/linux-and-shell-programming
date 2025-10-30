#!/bin/bash
echo "Enter a number: "
read num
if(($num > 0))
then
echo "The number is positive"
elif(($num < 0))
then 
echo "The number is negative"
else 
echo "The number is zero"
fi

