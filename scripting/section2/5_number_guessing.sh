#!/bin/bash

randomNumber=$(( RANDOM % 50 ))

while true
do
	read -p "Enter the number : " number

	if (( number < randomNumber ))
	then 
		echo Too low
	elif (( number > randomNumber ))
	then 
		echo Too High
	else
		echo Correct
		exit

	fi
done


