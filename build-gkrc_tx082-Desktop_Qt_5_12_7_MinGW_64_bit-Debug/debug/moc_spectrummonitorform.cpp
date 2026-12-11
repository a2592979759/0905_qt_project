/****************************************************************************
** Meta object code from reading C++ file 'spectrummonitorform.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.7)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../gkrc_tx082/spectrummonitorform.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'spectrummonitorform.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.7. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_SpectrumMonitorForm_t {
    QByteArrayData data[18];
    char stringdata0[348];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_SpectrumMonitorForm_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_SpectrumMonitorForm_t qt_meta_stringdata_SpectrumMonitorForm = {
    {
QT_MOC_LITERAL(0, 0, 19), // "SpectrumMonitorForm"
QT_MOC_LITERAL(1, 20, 17), // "sig_startScanFreq"
QT_MOC_LITERAL(2, 38, 0), // ""
QT_MOC_LITERAL(3, 39, 18), // "sig_stopAndRestart"
QT_MOC_LITERAL(4, 58, 17), // "sig_sendFreqPoint"
QT_MOC_LITERAL(5, 76, 20), // "sig_speRecommandFreq"
QT_MOC_LITERAL(6, 97, 14), // "sig_showTxtTip"
QT_MOC_LITERAL(7, 112, 14), // "slt_miniSMForm"
QT_MOC_LITERAL(8, 127, 15), // "slt_closeSMForm"
QT_MOC_LITERAL(9, 143, 23), // "slt_spectrumMonitorData"
QT_MOC_LITERAL(10, 167, 9), // "DataTable"
QT_MOC_LITERAL(11, 177, 17), // "slt_recommandFreq"
QT_MOC_LITERAL(12, 195, 24), // "slt_startScanFreqTimeout"
QT_MOC_LITERAL(13, 220, 19), // "slt_getCurrentDevIP"
QT_MOC_LITERAL(14, 240, 19), // "on_zoom_btn_clicked"
QT_MOC_LITERAL(15, 260, 28), // "on_startScanFreq_btn_clicked"
QT_MOC_LITERAL(16, 289, 29), // "on_stopAndRestart_btn_clicked"
QT_MOC_LITERAL(17, 319, 28) // "on_sendFreqPoint_btn_clicked"

    },
    "SpectrumMonitorForm\0sig_startScanFreq\0"
    "\0sig_stopAndRestart\0sig_sendFreqPoint\0"
    "sig_speRecommandFreq\0sig_showTxtTip\0"
    "slt_miniSMForm\0slt_closeSMForm\0"
    "slt_spectrumMonitorData\0DataTable\0"
    "slt_recommandFreq\0slt_startScanFreqTimeout\0"
    "slt_getCurrentDevIP\0on_zoom_btn_clicked\0"
    "on_startScanFreq_btn_clicked\0"
    "on_stopAndRestart_btn_clicked\0"
    "on_sendFreqPoint_btn_clicked"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_SpectrumMonitorForm[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      15,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       5,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   89,    2, 0x06 /* Public */,
       3,    0,   90,    2, 0x06 /* Public */,
       4,    1,   91,    2, 0x06 /* Public */,
       5,    1,   94,    2, 0x06 /* Public */,
       6,    2,   97,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       7,    0,  102,    2, 0x0a /* Public */,
       8,    0,  103,    2, 0x0a /* Public */,
       9,    1,  104,    2, 0x0a /* Public */,
      11,    1,  107,    2, 0x0a /* Public */,
      12,    0,  110,    2, 0x0a /* Public */,
      13,    1,  111,    2, 0x0a /* Public */,
      14,    0,  114,    2, 0x08 /* Private */,
      15,    0,  115,    2, 0x08 /* Private */,
      16,    0,  116,    2, 0x08 /* Private */,
      17,    0,  117,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QByteArray,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::QString, QMetaType::Int,    2,    2,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 10,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void SpectrumMonitorForm::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<SpectrumMonitorForm *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->sig_startScanFreq(); break;
        case 1: _t->sig_stopAndRestart(); break;
        case 2: _t->sig_sendFreqPoint((*reinterpret_cast< QByteArray(*)>(_a[1]))); break;
        case 3: _t->sig_speRecommandFreq((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 4: _t->sig_showTxtTip((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 5: _t->slt_miniSMForm(); break;
        case 6: _t->slt_closeSMForm(); break;
        case 7: _t->slt_spectrumMonitorData((*reinterpret_cast< DataTable(*)>(_a[1]))); break;
        case 8: _t->slt_recommandFreq((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 9: _t->slt_startScanFreqTimeout(); break;
        case 10: _t->slt_getCurrentDevIP((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 11: _t->on_zoom_btn_clicked(); break;
        case 12: _t->on_startScanFreq_btn_clicked(); break;
        case 13: _t->on_stopAndRestart_btn_clicked(); break;
        case 14: _t->on_sendFreqPoint_btn_clicked(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (SpectrumMonitorForm::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SpectrumMonitorForm::sig_startScanFreq)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (SpectrumMonitorForm::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SpectrumMonitorForm::sig_stopAndRestart)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (SpectrumMonitorForm::*)(QByteArray );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SpectrumMonitorForm::sig_sendFreqPoint)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (SpectrumMonitorForm::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SpectrumMonitorForm::sig_speRecommandFreq)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (SpectrumMonitorForm::*)(QString , int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&SpectrumMonitorForm::sig_showTxtTip)) {
                *result = 4;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject SpectrumMonitorForm::staticMetaObject = { {
    &QWidget::staticMetaObject,
    qt_meta_stringdata_SpectrumMonitorForm.data,
    qt_meta_data_SpectrumMonitorForm,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *SpectrumMonitorForm::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *SpectrumMonitorForm::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_SpectrumMonitorForm.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int SpectrumMonitorForm::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 15)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 15;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 15)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 15;
    }
    return _id;
}

// SIGNAL 0
void SpectrumMonitorForm::sig_startScanFreq()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void SpectrumMonitorForm::sig_stopAndRestart()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void SpectrumMonitorForm::sig_sendFreqPoint(QByteArray _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void SpectrumMonitorForm::sig_speRecommandFreq(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void SpectrumMonitorForm::sig_showTxtTip(QString _t1, int _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
