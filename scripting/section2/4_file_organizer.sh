#!/bin/bash

echo "Organizing file in the current directory.... "

for file in *.*;
do 
	[ -f "$file" ] || continue

	ext="${file##*.}"  #remove pattern * before last dot so two ## if one # then remove all before first dot

	[ -d "$ext" ] || mkdir "$ext"
	
	mv "$file" "$ext/"
done

echo "Files have been organized by extansion."

