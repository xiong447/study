#!bin/bash
 
read -p "请输入成绩" score

if [ "$score" -lt 0 -o "$score" -gt 100 ]
then
	echo "输入成绩有误"
	exit
fi

if [ "$score" -ge 90 -a "$score" -le 100 ]
then
	echo "A"
elif [ "$score" -ge 80 ]
then
	echo "B"
elif [ "$score" -ge 70 ]
then
	echo "C"
elif [ "$score" -ge 60 ]
then
	echo "D"
else
	echo "不及格"
fi

