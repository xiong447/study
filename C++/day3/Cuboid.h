#ifndef __CUBOID_H__
#define __CUBOID_H__

class Cuboid{
    private:
        double length;
        double weight;
        double hight;
    public:
        //初始化
        void init(double l,double w,double h);
        //计算长方体体积
        double volume();
        //获取长度
        double get_length();
        //获取宽度
        double get_weight();
        //获取高度
        double get_hight();
        //比较长方体
        bool my_judge(Cuboid &s);
};

#endif