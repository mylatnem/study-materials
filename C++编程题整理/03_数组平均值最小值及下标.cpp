/*-------------------------------------------------------
【程序设计】
---------------------------------------------------------

题目：定义一个函数min，求n个数中的平均值、最小数和其下标，
并在主函数中打印平均值、最小数和下标。格式：
int min(int s[], int n,double &aver)
注意：如有多个最小值，以最后一个为准。

int min(int s[], int n,double &aver)

返回值说明：最小数下标
参数说明
1.形参int s[], int n用于传递实参数组和它的长度
2.形参double &aver是引用变量（引用传递），min函数可以将平均值直接写入main函数中的变量aver


输出结果见图：样张.JPG
-------------------------------------------------------*/
#include <iostream>
using namespace std;
/**********Program**********/

/**********  End  **********/

void main(void)
{
        int pos;
        double aver;
        int s[10]={34,12,83,56,29,93,56,12,88,72};
                int s1[3]={12,83,56};
                int n=10;
                int i;
                pos=min(s,n,aver);
        cout<<n<<"个数如下："<<endl;
                for(i=0;i<n;i++ )
                        cout<<s[i]<<" ";
                cout<<"\n平均值="<<aver<<endl;
                cout<<"最小值="<<s[pos]<<endl;
        cout<<"位置="<<pos+1<<endl;
                n=3;
                pos=min(s1,n,aver);
                cout<<n<<"个数如下："<<endl;
                for(i=0;i<n;i++ )
                        cout<<s1[i]<<" ";
                cout<<"\n平均值="<<aver<<endl;
                cout<<"最小值="<<s1[pos]<<endl;
        cout<<"位置="<<pos+1<<endl;
}
