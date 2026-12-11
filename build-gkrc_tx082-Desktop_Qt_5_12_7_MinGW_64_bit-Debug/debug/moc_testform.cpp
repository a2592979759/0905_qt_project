/****************************************************************************
** Meta object code from reading C++ file 'testform.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.7)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../gkrc_tx082/testform.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'testform.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.7. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_TestForm_t {
    QByteArrayData data[18];
    char stringdata0[381];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_TestForm_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_TestForm_t qt_meta_stringdata_TestForm = {
    {
QT_MOC_LITERAL(0, 0, 8), // "TestForm"
QT_MOC_LITERAL(1, 9, 15), // "slt_recv14SData"
QT_MOC_LITERAL(2, 25, 0), // ""
QT_MOC_LITERAL(3, 26, 15), // "slt_recvDevData"
QT_MOC_LITERAL(4, 42, 17), // "slt_closeTestForm"
QT_MOC_LITERAL(5, 60, 22), // "slt_isCreateRecvDevUDP"
QT_MOC_LITERAL(6, 83, 21), // "slt_isCreateRecv14UDP"
QT_MOC_LITERAL(7, 105, 20), // "slt_getRecvSendState"
QT_MOC_LITERAL(8, 126, 14), // "slt_showTxtTip"
QT_MOC_LITERAL(9, 141, 12), // "slt_getDDDIP"
QT_MOC_LITERAL(10, 154, 24), // "on_startRecv_btn_clicked"
QT_MOC_LITERAL(11, 179, 24), // "on_startSend_btn_clicked"
QT_MOC_LITERAL(12, 204, 23), // "on_stopRecv_btn_clicked"
QT_MOC_LITERAL(13, 228, 23), // "on_stopSend_btn_clicked"
QT_MOC_LITERAL(14, 252, 26), // "on_clearRecord_txt_clicked"
QT_MOC_LITERAL(15, 279, 34), // "on__14SourceIP_txt_editingFin..."
QT_MOC_LITERAL(16, 314, 31), // "on__14AimIP_txt_editingFinished"
QT_MOC_LITERAL(17, 346, 34) // "on__PLSourceIP_txt_editingFin..."

    },
    "TestForm\0slt_recv14SData\0\0slt_recvDevData\0"
    "slt_closeTestForm\0slt_isCreateRecvDevUDP\0"
    "slt_isCreateRecv14UDP\0slt_getRecvSendState\0"
    "slt_showTxtTip\0slt_getDDDIP\0"
    "on_startRecv_btn_clicked\0"
    "on_startSend_btn_clicked\0"
    "on_stopRecv_btn_clicked\0on_stopSend_btn_clicked\0"
    "on_clearRecord_txt_clicked\0"
    "on__14SourceIP_txt_editingFinished\0"
    "on__14AimIP_txt_editingFinished\0"
    "on__PLSourceIP_txt_editingFinished"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_TestForm[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      16,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    2,   94,    2, 0x0a /* Public */,
       3,    2,   99,    2, 0x0a /* Public */,
       4,    0,  104,    2, 0x0a /* Public */,
       5,    1,  105,    2, 0x0a /* Public */,
       6,    1,  108,    2, 0x0a /* Public */,
       7,    1,  111,    2, 0x0a /* Public */,
       8,    1,  114,    2, 0x0a /* Public */,
       9,    1,  117,    2, 0x0a /* Public */,
      10,    0,  120,    2, 0x08 /* Private */,
      11,    0,  121,    2, 0x08 /* Private */,
      12,    0,  122,    2, 0x08 /* Private */,
      13,    0,  123,    2, 0x08 /* Private */,
      14,    0,  124,    2, 0x08 /* Private */,
      15,    0,  125,    2, 0x08 /* Private */,
      16,    0,  126,    2, 0x08 /* Private */,
      17,    0,  127,    2, 0x08 /* Private */,

 // slots: parameters
    QMetaType::Void, QMetaType::QByteArray, QMetaType::Int,    2,    2,
    QMetaType::Void, QMetaType::QByteArray, QMetaType::Int,    2,    2,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void TestForm::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<TestForm *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->slt_recv14SData((*reinterpret_cast< QByteArray(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 1: _t->slt_recvDevData((*reinterpret_cast< QByteArray(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 2: _t->slt_closeTestForm(); break;
        case 3: _t->slt_isCreateRecvDevUDP((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 4: _t->slt_isCreateRecv14UDP((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 5: _t->slt_getRecvSendState((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 6: _t->slt_showTxtTip((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 7: _t->slt_getDDDIP((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 8: _t->on_startRecv_btn_clicked(); break;
        case 9: _t->on_startSend_btn_clicked(); break;
        case 10: _t->on_stopRecv_btn_clicked(); break;
        case 11: _t->on_stopSend_btn_clicked(); break;
        case 12: _t->on_clearRecord_txt_clicked(); break;
        case 13: _t->on__14SourceIP_txt_editingFinished(); break;
        case 14: _t->on__14AimIP_txt_editingFinished(); break;
        case 15: _t->on__PLSourceIP_txt_editingFinished(); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject TestForm::staticMetaObject = { {
    &QWidget::staticMetaObject,
    qt_meta_stringdata_TestForm.data,
    qt_meta_data_TestForm,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *TestForm::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *TestForm::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_TestForm.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int TestForm::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 16)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 16;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 16)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 16;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
