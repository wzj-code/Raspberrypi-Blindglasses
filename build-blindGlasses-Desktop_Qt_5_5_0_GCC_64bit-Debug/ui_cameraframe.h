/********************************************************************************
** Form generated from reading UI file 'cameraframe.ui'
**
** Created by: Qt User Interface Compiler version 5.5.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CAMERAFRAME_H
#define UI_CAMERAFRAME_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QButtonGroup>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_CameraFrame_wg
{
public:
    QLabel *label_1;
    QLabel *label_2;
    QLabel *label_3;

    void setupUi(QWidget *CameraFrame_wg)
    {
        if (CameraFrame_wg->objectName().isEmpty())
            CameraFrame_wg->setObjectName(QStringLiteral("CameraFrame_wg"));
        CameraFrame_wg->resize(1960, 500);
        label_1 = new QLabel(CameraFrame_wg);
        label_1->setObjectName(QStringLiteral("label_1"));
        label_1->setGeometry(QRect(10, 10, 640, 480));
        label_1->setStyleSheet(QStringLiteral("background-color: rgb(167, 167, 167);"));
        label_2 = new QLabel(CameraFrame_wg);
        label_2->setObjectName(QStringLiteral("label_2"));
        label_2->setGeometry(QRect(660, 10, 640, 480));
        label_2->setStyleSheet(QStringLiteral("background-color: rgb(167, 167, 167);"));
        label_3 = new QLabel(CameraFrame_wg);
        label_3->setObjectName(QStringLiteral("label_3"));
        label_3->setGeometry(QRect(1310, 10, 640, 480));
        label_3->setStyleSheet(QStringLiteral("background-color: rgb(167, 167, 167);"));

        retranslateUi(CameraFrame_wg);

        QMetaObject::connectSlotsByName(CameraFrame_wg);
    } // setupUi

    void retranslateUi(QWidget *CameraFrame_wg)
    {
        CameraFrame_wg->setWindowTitle(QApplication::translate("CameraFrame_wg", "Form", 0));
        label_1->setText(QString());
        label_2->setText(QString());
        label_3->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class CameraFrame_wg: public Ui_CameraFrame_wg {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CAMERAFRAME_H
