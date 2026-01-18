/****************************************************************************
** Meta object code from reading C++ file 'audiocontroler.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.5.0)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../blindGlasses/audiocontroler.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'audiocontroler.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.5.0. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
struct qt_meta_stringdata_AudioControler_t {
    QByteArrayData data[9];
    char stringdata0[127];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_AudioControler_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_AudioControler_t qt_meta_stringdata_AudioControler = {
    {
QT_MOC_LITERAL(0, 0, 14), // "AudioControler"
QT_MOC_LITERAL(1, 15, 15), // "initialized_sig"
QT_MOC_LITERAL(2, 31, 0), // ""
QT_MOC_LITERAL(3, 32, 10), // "initialize"
QT_MOC_LITERAL(4, 43, 16), // "snowboyInterrupt"
QT_MOC_LITERAL(5, 60, 32), // "getSpeechTeskFromController_slot"
QT_MOC_LITERAL(6, 93, 3), // "str"
QT_MOC_LITERAL(7, 97, 8), // "priority"
QT_MOC_LITERAL(8, 106, 20) // "startNextSpeech_slot"

    },
    "AudioControler\0initialized_sig\0\0"
    "initialize\0snowboyInterrupt\0"
    "getSpeechTeskFromController_slot\0str\0"
    "priority\0startNextSpeech_slot"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_AudioControler[] = {

 // content:
       7,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   39,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       3,    0,   40,    2, 0x0a /* Public */,
       4,    0,   41,    2, 0x0a /* Public */,
       5,    2,   42,    2, 0x0a /* Public */,
       8,    0,   47,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void,

 // slots: parameters
    QMetaType::Bool,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString, QMetaType::Int,    6,    7,
    QMetaType::Void,

       0        // eod
};

void AudioControler::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        AudioControler *_t = static_cast<AudioControler *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->initialized_sig(); break;
        case 1: { bool _r = _t->initialize();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = _r; }  break;
        case 2: _t->snowboyInterrupt(); break;
        case 3: _t->getSpeechTeskFromController_slot((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 4: _t->startNextSpeech_slot(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        void **func = reinterpret_cast<void **>(_a[1]);
        {
            typedef void (AudioControler::*_t)();
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&AudioControler::initialized_sig)) {
                *result = 0;
            }
        }
    }
}

const QMetaObject AudioControler::staticMetaObject = {
    { &QObject::staticMetaObject, qt_meta_stringdata_AudioControler.data,
      qt_meta_data_AudioControler,  qt_static_metacall, Q_NULLPTR, Q_NULLPTR}
};


const QMetaObject *AudioControler::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *AudioControler::qt_metacast(const char *_clname)
{
    if (!_clname) return Q_NULLPTR;
    if (!strcmp(_clname, qt_meta_stringdata_AudioControler.stringdata0))
        return static_cast<void*>(const_cast< AudioControler*>(this));
    return QObject::qt_metacast(_clname);
}

int AudioControler::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 5)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 5;
    }
    return _id;
}

// SIGNAL 0
void AudioControler::initialized_sig()
{
    QMetaObject::activate(this, &staticMetaObject, 0, Q_NULLPTR);
}
QT_END_MOC_NAMESPACE
