/****************************************************************************
** Meta object code from reading C++ file 'videocontroler.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.5.0)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../blindGlasses/videocontroler.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'videocontroler.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.5.0. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
struct qt_meta_stringdata_VideoControler_t {
    QByteArrayData data[12];
    char stringdata0[165];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_VideoControler_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_VideoControler_t qt_meta_stringdata_VideoControler = {
    {
QT_MOC_LITERAL(0, 0, 14), // "VideoControler"
QT_MOC_LITERAL(1, 15, 15), // "initialized_sig"
QT_MOC_LITERAL(2, 31, 0), // ""
QT_MOC_LITERAL(3, 32, 21), // "obstacleDetection_sig"
QT_MOC_LITERAL(4, 54, 8), // "cv::Mat&"
QT_MOC_LITERAL(5, 63, 5), // "frame"
QT_MOC_LITERAL(6, 69, 30), // "sendSpeechTeskToController_sig"
QT_MOC_LITERAL(7, 100, 3), // "str"
QT_MOC_LITERAL(8, 104, 8), // "priority"
QT_MOC_LITERAL(9, 113, 10), // "initialize"
QT_MOC_LITERAL(10, 124, 17), // "captureFrame_slot"
QT_MOC_LITERAL(11, 142, 22) // "obstacleDetection_slot"

    },
    "VideoControler\0initialized_sig\0\0"
    "obstacleDetection_sig\0cv::Mat&\0frame\0"
    "sendSpeechTeskToController_sig\0str\0"
    "priority\0initialize\0captureFrame_slot\0"
    "obstacleDetection_slot"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_VideoControler[] = {

 // content:
       7,       // revision
       0,       // classname
       0,    0, // classinfo
       6,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   44,    2, 0x06 /* Public */,
       3,    1,   45,    2, 0x06 /* Public */,
       6,    2,   48,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       9,    0,   53,    2, 0x0a /* Public */,
      10,    0,   54,    2, 0x0a /* Public */,
      11,    1,   55,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 4,    5,
    QMetaType::Void, QMetaType::QString, QMetaType::Int,    7,    8,

 // slots: parameters
    QMetaType::Bool,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 4,    5,

       0        // eod
};

void VideoControler::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        VideoControler *_t = static_cast<VideoControler *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->initialized_sig(); break;
        case 1: _t->obstacleDetection_sig((*reinterpret_cast< cv::Mat(*)>(_a[1]))); break;
        case 2: _t->sendSpeechTeskToController_sig((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 3: { bool _r = _t->initialize();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = _r; }  break;
        case 4: _t->captureFrame_slot(); break;
        case 5: _t->obstacleDetection_slot((*reinterpret_cast< cv::Mat(*)>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        void **func = reinterpret_cast<void **>(_a[1]);
        {
            typedef void (VideoControler::*_t)();
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&VideoControler::initialized_sig)) {
                *result = 0;
            }
        }
        {
            typedef void (VideoControler::*_t)(cv::Mat & );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&VideoControler::obstacleDetection_sig)) {
                *result = 1;
            }
        }
        {
            typedef void (VideoControler::*_t)(QString , int );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&VideoControler::sendSpeechTeskToController_sig)) {
                *result = 2;
            }
        }
    }
}

const QMetaObject VideoControler::staticMetaObject = {
    { &QObject::staticMetaObject, qt_meta_stringdata_VideoControler.data,
      qt_meta_data_VideoControler,  qt_static_metacall, Q_NULLPTR, Q_NULLPTR}
};


const QMetaObject *VideoControler::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *VideoControler::qt_metacast(const char *_clname)
{
    if (!_clname) return Q_NULLPTR;
    if (!strcmp(_clname, qt_meta_stringdata_VideoControler.stringdata0))
        return static_cast<void*>(const_cast< VideoControler*>(this));
    return QObject::qt_metacast(_clname);
}

int VideoControler::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 6)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 6;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 6)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 6;
    }
    return _id;
}

// SIGNAL 0
void VideoControler::initialized_sig()
{
    QMetaObject::activate(this, &staticMetaObject, 0, Q_NULLPTR);
}

// SIGNAL 1
void VideoControler::obstacleDetection_sig(cv::Mat & _t1)
{
    void *_a[] = { Q_NULLPTR, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void VideoControler::sendSpeechTeskToController_sig(QString _t1, int _t2)
{
    void *_a[] = { Q_NULLPTR, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}
QT_END_MOC_NAMESPACE
