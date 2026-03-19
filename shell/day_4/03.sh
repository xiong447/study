#!/bin/bash 
read -p "请输入文件名" file
if [ -e $file ]
then
	echo "文件存在"
	if [ -f $file ]
	then 
		echo "是普通文件"
		if [ -w $file ]
		then
			echo "有写权限"
			echo "hello world" >> $file
			tail -n 5 $file
		else
			echo "没有写权限"
		fi
	else
		echo "不是普通文件"
	fi
else
	echo "文件不存在"
fi
