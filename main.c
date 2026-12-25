#include <stdio.h>

int main(void) {
    /* 課題0405: 車輪型ロボットを考える。車輪の半径をr/2[m]とする。このロボットを距離x[m]だけ走らせたい時、
       どれだけモーターを回転させればよいか、回転角度a [度]を求めるプログラムを作成せよ。
           r=4;
           円周率=3.141592
       とする。また、xの値はキーボードからdoubleとして入力するものとする。
       これらの値すべてをdouble型として計算した計算結果のa(桁数指定なし)を表示するようなプログラムとせよ。
     */
    double r = 4.0;
    double pi = 3.141592;
    double x;

    if (scanf("%lf", &x) != 1) {
        return 1;
    }

    double radius = r / 2.0;          /* 車輪の半径 = 2.0 [m] */
    double circumference = 2.0 * pi * radius; /* 円周 = 4 * pi [m] */
    double a = (x / circumference) * 360.0;

    printf("%f\n", a);

    return 0;
}
