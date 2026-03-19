#!/bin/bash 




v1=1000
v2=beijing
echo $v1
echo ${v2}${v1}

echo $0
echo $1
echo $@
echo $*
echo $#
echo $?
readonly c=hello
g=$c
b=`ls $HOME`
echo $b
echo ${#v1}
echo ${v1:4}
echo ${v1:4:7}
echo ${v1:0-6}
echo ${v1:0-6:2}
echo ${v1#*ng}
echo ${v1##*ng}
echo ${v1%%ng*}
echo ${v1%ig*}
