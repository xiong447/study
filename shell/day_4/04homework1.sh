#!/bin/bash 

if [ -d "$HOME/file_dir" ] 
then 
	read -p "文件file_dir已存在,是否清空(Y/N)" chose1
	if [ $chose1 == Y ]
	then
		rm -rf "$HOME/file_dir"/*
	else
		exit
	fi
else
	mkdir "$HOME/file_dir"
	echo "新创建目录文件file_dir"
fi

if [ -d "$HOME/dir_dir" ] 
then
	read -p "文件dir_dir已存在,是否清空(Y/N)" chose2
	if [ $chose2 == Y ]
	then 
		rm -rf "$HOME/dir_dir"/*
	else
		exit
	fi 
else
	mkdir "$HOME/dir_dir"
	echo "新创建目录文件dir_dir"
fi

read -p "请输入一个指定路径" road

count_file=0
count_dir=0

for i in "$road"/*
do
	if [ -f "$road/$i" ]
	then
		cp "$i" "$HOME/file_dir"
		((count_file++))
	elif [ -d "$road/$i" ]
	then
		cp -r "$i" "$HOME/dir_dir"
		((count_dir++))
	else
		exit
	fi
done

echo "普通文件拷贝数量: $count_file"
echo "目录文件拷贝数量: $count_dir"
