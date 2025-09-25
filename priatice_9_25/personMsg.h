#ifndef PERSONMSG_H
#define PERSONMSG_H

#include <QDialog>   // 弹窗基类（比QMainWindow更轻量，适合弹窗场景）
#include <QLabel>    // 用于显示固定信息
#include <QVBoxLayout> // 简单布局，避免控件混乱

class personMsg : public QDialog
{
    Q_OBJECT // Qt类必备，确保界面功能正常

public:
    // 构造函数：parent指定父窗口（避免内存泄漏）
    explicit personMsg(QWidget *parent = nullptr);
    ~personMsg() = default; // 析构函数默认即可（控件由父窗口管理）
};

#endif // PERSONMSG_H
