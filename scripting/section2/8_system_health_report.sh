#!/bin/bash

filename="system_report_$(date +%d-%m-%y).txt"

{
echo "===== System Health Report ====="
date

echo 

echo "CPU Usage: "
top -bn1 | grep "Cpu(s)"     #b for Batch mode (non-interactive)  n1 for only one time print output 

echo
echo "Memory Usage: "
free -h

echo 
echo "Disk Usage: "
df -h

echo
echo "Uptime: "
uptime
echo "==============================="

} > "$filename"

echo "Report saved in $filename"
