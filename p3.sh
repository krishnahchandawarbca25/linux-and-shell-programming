#!/bin/bash
echo "Choose and option: "
echo "1.Show date: "
echo "2.Show current directories:"
echo "3.Show logged in users: "
read option 
case $option in
1)date ;;
2)pwd ;;
3)who ;;
*)echo "Invalid Option" ;;
esac
