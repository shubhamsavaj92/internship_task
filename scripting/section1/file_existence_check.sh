#!/bin/bash

echo -n "Enter file name: "
read name

if [ -f $name ]
then echo "$name file exists."

else 
	echo "$name file doesn't exists."
fi

