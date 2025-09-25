#include "personMsg.h"

personMsg::personMsg(QWidget *parent)
    : QDialog(parent)
{
    // 1. 弹窗基础设置（标题、大小、不可拉伸）
    this->setWindowTitle("个人信息窗口"); // 弹窗标题
    this->resize(200, 50);              // 弹窗大小（宽300，高200）
    this->setFixedSize(this->size());    // 禁止用户拉伸窗口（可选，保持简洁）

    // 2. 创建固定信息标签（自带预设内容，无需外部传递）
    QLabel *nameLabel = new QLabel("开发人员信息：蔡俊杰", this);


    // 3. 用垂直布局排列标签（避免控件重叠，自动对齐）
    QVBoxLayout *layout = new QVBoxLayout(this);
    layout->addWidget(nameLabel);    // 添加姓名标签


    // 4. 将布局设置到弹窗（必须调用，否则控件不显示）
    this->setLayout(layout);
}
