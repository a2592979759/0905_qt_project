/****************************************************************************
** Meta object code from reading C++ file 'ipset.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.7)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../gkrc_tx082/ipset.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'ipset.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.7. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_ipSet_t {
    QByteArrayData data[17];
    char stringdata0[238];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_ipSet_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_ipSet_t qt_meta_stringdata_ipSet = {
    {
QT_MOC_LITERAL(0, 0, 5), // "ipSet"
QT_MOC_LITERAL(1, 6, 13), // "sig_getIPPort"
QT_MOC_LITERAL(2, 20, 0), // ""
QT_MOC_LITERAL(3, 21, 6), // "sendIP"
QT_MOC_LITERAL(4, 28, 9), // "receiveIP"
QT_MOC_LITERAL(5, 38, 12), // "ctrlInfoPort"
QT_MOC_LITERAL(6, 51, 8), // "dataPort"
QT_MOC_LITERAL(7, 60, 13), // "broadcastPort"
QT_MOC_LITERAL(8, 74, 9), // "heartPort"
QT_MOC_LITERAL(9, 84, 8), // "freqPort"
QT_MOC_LITERAL(10, 93, 19), // "sig_closeMaskWidget"
QT_MOC_LITERAL(11, 113, 21), // "on_cancel_btn_clicked"
QT_MOC_LITERAL(12, 135, 22), // "on_confirm_btn_clicked"
QT_MOC_LITERAL(13, 158, 20), // "on_close_btn_clicked"
QT_MOC_LITERAL(14, 179, 28), // "on_receiveIP_txt_textChanged"
QT_MOC_LITERAL(15, 208, 4), // "arg1"
QT_MOC_LITERAL(16, 213, 24) // "on_zzwIP_txt_textChanged"

    },
    "ipSet\0sig_getIPPort\0\0sendIP\0receiveIP\0"
    "ctrlInfoPort\0dataPort\0broadcastPort\0"
    "heartPort\0freqPort\0sig_closeMaskWidget\0"
    "on_cancel_btn_clicked\0on_confirm_btn_clicked\0"
    "on_close_btn_clicked\0on_receiveIP_txt_textChanged\0"
    "arg1\0on_zzwIP_txt_textChanged"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_ipSet[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       7,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    7,   49,    2, 0x06 /* Public */,
      10,    0,   64,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      11,    0,   65,    2, 0x08 /* Private */,
      12,    0,   66,    2, 0x08 /* Private */,
      13,    0,   67,    2, 0x08 /* Private */,
      14,    1,   68,    2, 0x08 /* Private */,
      16,    1,   71,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, QMetaType::QString, QMetaType::QString, QMetaType::QString, QMetaType::QString, QMetaType::QString, QMetaType::QString, QMetaType::QString,    3,    4,    5,    6,    7,    8,    9,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   15,
    QMetaType::Void, QMetaType::QString,   15,

       0        // eod
};

void ipSet::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<ipSet *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->sig_getIPPort((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3])),(*reinterpret_cast< QString(*)>(_a[4])),(*reinterpret_cast< QString(*)>(_a[5])),(*reinterpret_cast< QString(*)>(_a[6])),(*reinterpret_cast< QString(*)>(_a[7]))); break;
        case 1: _t->sig_closeMaskWidget(); break;
        case 2: _t->on_cancel_btn_clicked(); break;
        case 3: _t->on_confirm_btn_clicked(); break;
        case 4: _t->on_close_btn_clicked(); break;
        case 5: _t->on_receiveIP_txt_textChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        case 6: _t->on_zzwIP_txt_textChanged((*reinterpret_cast< const QString(*)>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (ipSet::*)(QString , QString , QString , QString , QString , QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ipSet::sig_getIPPort)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (ipSet::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&ipSet::sig_closeMaskWidget)) {
                *result = 1;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject ipSet::staticMetaObject = { {
    &QDialog::staticMetaObject,
    qt_meta_stringdata_ipSet.data,
    qt_meta_data_ipSet,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *ipSet::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ipSet::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ipSet.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int ipSet::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDialog::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 7)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 7;
    }
    return _id;
}

// SIGNAL 0
void ipSet::sig_getIPPort(QString _t1, QString _t2, QString _t3, QString _t4, QString _t5, QString _t6, QString _t7)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)), const_cast<void*>(reinterpret_cast<const void*>(&_t3)), const_cast<void*>(reinterpret_cast<const void*>(&_t4)), const_cast<void*>(reinterpret_cast<const void*>(&_t5)), const_cast<void*>(reinterpret_cast<const void*>(&_t6)), const_cast<void*>(reinterpret_cast<const void*>(&_t7)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void ipSet::sig_closeMaskWidget()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
