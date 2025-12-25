#!/bin/bash

echo "The Prime Number between 1 to 100 are : "
i=2
while (( i <= 100 ))
do 
	count=0

	for(( j=2; j<=i/2; j++ ))
	do
		if (( i%j == 0 ));
		then let count++
		break
		fi
	done

	if (( count == 0 )); 
	then	echo "$i "
	fi
	
	let i++
done
