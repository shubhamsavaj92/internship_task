#!/bin/bash
ps 
read -p "Enter process name: " name

echo "Monitoring process $name ..."

if ! pgrep "$name" >/dev/null;
then
	echo "Process $name does not exist!"
	exit 1
fi

while true
do
	if pgrep "$name" > /dev/null
	then
		sleep 2
	else
		echo "Process $name has stopped!"
		break
	fi
done
