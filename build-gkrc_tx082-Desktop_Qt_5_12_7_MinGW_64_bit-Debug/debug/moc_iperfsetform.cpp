/****************************************************************************
** Meta object code from reading C++ file 'iperfsetform.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.7)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../gkrc_tx082/iperfsetform.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'iperfsetform.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.7. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_IperfSetForm_t {
    QByteArrayData data[16];
    char stringdata0[321];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_IperfSetForm_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_IperfSetForm_t qt_meta_stringdata_IperfSetForm = {
    {
QT_MOC_LITERAL(0, 0, 12), // "IperfSetForm"
QT_MOC_LITERAL(1, 13, 18), // "sig_clearPacketSum"
QT_MOC_LITERAL(2, 32, 0), // ""
QT_MOC_LITERAL(3, 33, 17), // "slt_sendIperfRead"
QT_MOC_LITERAL(4, 51, 20), // "slt_receiveIperfRead"
QT_MOC_LITERAL(5, 72, 13), // "slt_getSendIP"
QT_MOC_LITERAL(6, 86, 21), // "slt_closeIperfSetForm"
QT_MOC_LITERAL(7, 108, 14), // "slt_getCalInfo"
QT_MOC_LITERAL(8, 123, 20), // "tag_STRU_GLOBAL_PARA"
QT_MOC_LITERAL(9, 144, 20), // "on_close_btn_clicked"
QT_MOC_LITERAL(10, 165, 24), // "on_startTest_btn_clicked"
QT_MOC_LITERAL(11, 190, 26), // "on_startTest_btn_2_clicked"
QT_MOC_LITERAL(12, 217, 27), // "on_sendMsgClear_btn_clicked"
QT_MOC_LITERAL(13, 245, 26), // "on_revMsgClear_btn_clicked"
QT_MOC_LITERAL(14, 272, 18), // "on_min_btn_clicked"
QT_MOC_LITERAL(15, 291, 29) // "on_clearPacketSum_btn_clicked"

    },
    "IperfSetForm\0sig_clearPacketSum\0\0"
    "slt_sendIperfRead\0slt_receiveIperfRead\0"
    "slt_getSendIP\0slt_closeIperfSetForm\0"
    "slt_getCalInfo\0tag_STRU_GLOBAL_PARA\0"
    "on_close_btn_clicked\0on_startTest_btn_clicked\0"
    "on_startTest_btn_2_clicked\0"
    "on_sendMsgClear_btn_clicked\0"
    "on_revMsgClear_btn_clicked\0"
    "on_min_btn_clicked\0on_clearPacketSum_btn_clicked"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_IperfSetForm[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      13,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   79,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       3,    0,   80,    2, 0x0a /* Public */,
       4,    0,   81,    2, 0x0a /* Public */,
       5,    1,   82,    2, 0x0a /* Public */,
       6,    0,   85,    2, 0x0a /* Public */,
       7,    1,   86,    2, 0x0a /* Public */,
       9,    0,   89,    2, 0x08 /* Private */,
      10,    0,   90,    2, 0x08 /* Private */,
      11,    0,   91,    2, 0x08 /* Private */,
      12,    0,   92,    2, 0x08 /* Private */,
      13,    0,   93,    2, 0x08 /* Private */,
      14,    0,   94,    2, 0x08 /* Private */,
      15,    0,   95,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 8,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void IperfSetForm::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<IperfSetForm *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->sig_clearPacketSum(); break;
        case 1: _t->slt_sendIperfRead(); break;
        case 2: _t->slt_receiveIperfRead(); break;
        case 3: _t->slt_getSendIP((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 4: _t->slt_closeIperfSetForm(); break;
        case 5: _t->slt_getCalInfo((*reinterpret_cast< tag_STRU_GLOBAL_PARA(*)>(_a[1]))); break;
        case 6: _t->on_close_btn_clicked(); break;
        case 7: _t->on_startTest_btn_clicked(); break;
        case 8: _t->on_startTest_btn_2_clicked(); break;
        case 9: _t->on_sendMsgClear_btn_clicked(); break;
        case 10: _t->on_revMsgClear_btn_clicked(); break;
        case 11: _t->on_min_btn_clicked(); break;
        case 12: _t->on_clearPacketSum_btn_clicked(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (IperfSetForm::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&IperfSetForm::sig_clearPacketSum)) {
                *result = 0;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject IperfSetForm::staticMetaObject = { {
    &QWidget::staticMetaObject,
    qt_meta_stringdata_IperfSetForm.data,
    qt_meta_data_IperfSetForm,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *IperfSetForm::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *IperfSetForm::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_IperfSetForm.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int IperfSetForm::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 13)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 13;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 13)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 13;
    }
    return _id;
}

// SIGNAL 0
void IperfSetForm::sig_clearPacketSum()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
