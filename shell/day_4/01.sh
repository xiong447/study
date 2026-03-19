#!/bin/bash 
read -p "请输入一个软件名" -n 10 -t 5 app
sudo apt-get install $app
$app
