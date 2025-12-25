#!/bin/bash

echo "Select an operation: "
echo "1. Addition"
echo "2. Subtraction"
echo "3. Multiplication"
echo "4. Division"

read -p "Enter your choice (1-4): " choice
read -p "Enter First number: " num1
read -p "Enter Second number: " num2

case $choice in
	1)
		result=$(( num1 + num2 ))
		echo "Result: $result"
		;;

	2)      echo "Result: $(( num1 - num2 ))"
		;;

	3)
		echo "Result: $(( num1 * num2 ))"
		;;

	4)	
		if (( num2 == 0 ))
		then echo "Error : Division by zero not allowed"
		else
		     echo "Result: $(( num1 / num2 ))"
		fi
		;;

	*)
		echo "Invalid choice! Please select 1-4."
		;;
esac
