/****************************************************************************
** Meta object code from reading C++ file 'topologicalform.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.7)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../gkrc_tx082/topologicalform.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'topologicalform.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.7. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_TopologicalForm_t {
    QByteArrayData data[14];
    char stringdata0[237];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_TopologicalForm_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_TopologicalForm_t qt_meta_stringdata_TopologicalForm = {
    {
QT_MOC_LITERAL(0, 0, 15), // "TopologicalForm"
QT_MOC_LITERAL(1, 16, 18), // "sig_showMaskWidget"
QT_MOC_LITERAL(2, 35, 0), // ""
QT_MOC_LITERAL(3, 36, 17), // "sig_setTargetNode"
QT_MOC_LITERAL(4, 54, 20), // "slt_getHeardBeatPack"
QT_MOC_LITERAL(5, 75, 13), // "HeartBeatPack"
QT_MOC_LITERAL(6, 89, 16), // "slt_selectedNode"
QT_MOC_LITERAL(7, 106, 10), // "QList<int>"
QT_MOC_LITERAL(8, 117, 21), // "slt_getLocalNodeInfo1"
QT_MOC_LITERAL(9, 139, 9), // "DNodeInfo"
QT_MOC_LITERAL(10, 149, 19), // "slt_getBroadcastPos"
QT_MOC_LITERAL(11, 169, 13), // "slt_inNetTime"
QT_MOC_LITERAL(12, 183, 21), // "slt_transmissionDelay"
QT_MOC_LITERAL(13, 205, 31) // "on_targetNodeSelect_btn_clicked"

    },
    "TopologicalForm\0sig_showMaskWidget\0\0"
    "sig_setTargetNode\0slt_getHeardBeatPack\0"
    "HeartBeatPack\0slt_selectedNode\0"
    "QList<int>\0slt_getLocalNodeInfo1\0"
    "DNodeInfo\0slt_getBroadcastPos\0"
    "slt_inNetTime\0slt_transmissionDelay\0"
    "on_targetNodeSelect_btn_clicked"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_TopologicalForm[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       9,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   59,    2, 0x06 /* Public */,
       3,    1,   60,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       4,    1,   63,    2, 0x0a /* Public */,
       6,    1,   66,    2, 0x0a /* Public */,
       8,    1,   69,    2, 0x0a /* Public */,
      10,    1,   72,    2, 0x0a /* Public */,
      11,    1,   75,    2, 0x0a /* Public */,
      12,    1,   78,    2, 0x0a /* Public */,
      13,    0,   81,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::QByteArray,    2,

 // slots: parameters
    QMetaType::Void, 0x80000000 | 5,    2,
    QMetaType::Void, 0x80000000 | 7,    2,
    QMetaType::Void, 0x80000000 | 9,    2,
    QMetaType::Void, 0x80000000 | 9,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void,

       0        // eod
};

void TopologicalForm::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<TopologicalForm *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->sig_showMaskWidget(); break;
        case 1: _t->sig_setTargetNode((*reinterpret_cast< QByteArray(*)>(_a[1]))); break;
        case 2: _t->slt_getHeardBeatPack((*reinterpret_cast< HeartBeatPack(*)>(_a[1]))); break;
        case 3: _t->slt_selectedNode((*reinterpret_cast< QList<int>(*)>(_a[1]))); break;
        case 4: _t->slt_getLocalNodeInfo1((*reinterpret_cast< DNodeInfo(*)>(_a[1]))); break;
        case 5: _t->slt_getBroadcastPos((*reinterpret_cast< DNodeInfo(*)>(_a[1]))); break;
        case 6: _t->slt_inNetTime((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 7: _t->slt_transmissionDelay((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 8: _t->on_targetNodeSelect_btn_clicked(); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 3:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<int> >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (TopologicalForm::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TopologicalForm::sig_showMaskWidget)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (TopologicalForm::*)(QByteArray );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&TopologicalForm::sig_setTargetNode)) {
                *result = 1;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject TopologicalForm::staticMetaObject = { {
    &QWidget::staticMetaObject,
    qt_meta_stringdata_TopologicalForm.data,
    qt_meta_data_TopologicalForm,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *TopologicalForm::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *TopologicalForm::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_TopologicalForm.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int TopologicalForm::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 9)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 9;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 9)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 9;
    }
    return _id;
}

// SIGNAL 0
void TopologicalForm::sig_showMaskWidget()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void TopologicalForm::sig_setTargetNode(QByteArray _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
