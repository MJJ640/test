#include "mainwindow.h"
#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    MainWindow w;
    w.show();

    

    //再次commit提交，修改了main.cpp此内容
    return a.exec();






    //branch1 :修改5
}

