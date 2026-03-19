#1/bin/bash

function my_sum(){
	for((i=1;i<=$len;i++))
	do
		((sum+=$i))
	done	
}

read -p "请输入一个数组" -a ARR
len=${#ARR[*]}
my_sum ${ARR[@]}
echo $sum
