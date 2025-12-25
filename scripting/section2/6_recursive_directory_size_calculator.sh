#!/bin/bash

echo "Enter directory path : "
read dir

if [ -d "$dir" ]
then 
	du -sh "$dir"
else
	echo "Not a valid directory"
fi

