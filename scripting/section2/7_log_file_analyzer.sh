#!/bin/bash

# Ask for log file
read -p "Enter log file name: " logfile

# Check if file exists
if [ ! -f "$logfile" ]; then
    echo "File not found!"
    exit 1
fi

echo "Analyzing log file: $logfile"
echo

# Top 5 most common IP addresses
# Assuming IP is the first column
echo "Top 5 most common IP addresses:"
cut -d' ' -f1 "$logfile" | sort | uniq -c | sort -nr | head -5
echo

# Number of failed login attempts
# Assuming 'failed' appears in the log for failed attempts
failed_count=$(grep -i "failed" "$logfile" | wc -l)
echo "Number of failed login attempts: $failed_count"

