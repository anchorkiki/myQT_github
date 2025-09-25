#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include "personMsg.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    // 关键：绑定“工具按钮点击”到“打开弹窗”的槽函数
    // ui->toolBtn_openMsg 是UI中按钮的名字（需与第一步设置的objectName一致）
    connect(ui->toolButton, &QToolButton::clicked,
            this, &MainWindow::onToolBtnOpenMsgClicked);
}

MainWindow::~MainWindow()
{
    delete ui;
}

// 实现弹窗槽函数：点击按钮时执行
void MainWindow::onToolBtnOpenMsgClicked()
{
    // 1. 创建personMsg弹窗对象（栈上创建，关闭后自动释放，无需手动delete）
    personMsg msgWindow(this);

    // 2. 显示弹窗（模态弹窗：打开后必须关闭弹窗，才能操作主窗口，适合简单展示）
    msgWindow.exec();
}
