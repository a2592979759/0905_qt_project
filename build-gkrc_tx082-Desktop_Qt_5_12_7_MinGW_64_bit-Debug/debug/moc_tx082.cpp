/****************************************************************************
** Meta object code from reading C++ file 'tx082.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.7)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../gkrc_tx082/tx082.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#include <QtCore/QList>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'tx082.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.7. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_tx082_t {
    QByteArrayData data[112];
    char stringdata0[2226];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_tx082_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_tx082_t qt_meta_stringdata_tx082 = {
    {
QT_MOC_LITERAL(0, 0, 5), // "tx082"
QT_MOC_LITERAL(1, 6, 20), // "sig_getSendIpAndPort"
QT_MOC_LITERAL(2, 27, 0), // ""
QT_MOC_LITERAL(3, 28, 12), // "QHostAddress"
QT_MOC_LITERAL(4, 41, 6), // "sendIp"
QT_MOC_LITERAL(5, 48, 8), // "sendPort"
QT_MOC_LITERAL(6, 57, 20), // "sig_getHeardBeatPack"
QT_MOC_LITERAL(7, 78, 13), // "HeartBeatPack"
QT_MOC_LITERAL(8, 92, 20), // "sig_getLocalNodeInfo"
QT_MOC_LITERAL(9, 113, 8), // "NodeInfo"
QT_MOC_LITERAL(10, 122, 21), // "sig_getLocalNodeInfo1"
QT_MOC_LITERAL(11, 144, 9), // "DNodeInfo"
QT_MOC_LITERAL(12, 154, 13), // "sig_getSendIP"
QT_MOC_LITERAL(13, 168, 21), // "sig_transmissionDelay"
QT_MOC_LITERAL(14, 190, 14), // "sig_getCalInfo"
QT_MOC_LITERAL(15, 205, 20), // "tag_STRU_GLOBAL_PARA"
QT_MOC_LITERAL(16, 226, 22), // "sig_node1WorkBandWidth"
QT_MOC_LITERAL(17, 249, 22), // "sig_node2WorkBandWidth"
QT_MOC_LITERAL(18, 272, 22), // "sig_node3WorkBandWidth"
QT_MOC_LITERAL(19, 295, 22), // "sig_node4WorkBandWidth"
QT_MOC_LITERAL(20, 318, 22), // "sig_node5WorkBandWidth"
QT_MOC_LITERAL(21, 341, 22), // "sig_node6WorkBandWidth"
QT_MOC_LITERAL(22, 364, 17), // "sig_node1WorkFreq"
QT_MOC_LITERAL(23, 382, 17), // "sig_node2WorkFreq"
QT_MOC_LITERAL(24, 400, 17), // "sig_node3WorkFreq"
QT_MOC_LITERAL(25, 418, 17), // "sig_node4WorkFreq"
QT_MOC_LITERAL(26, 436, 17), // "sig_node5WorkFreq"
QT_MOC_LITERAL(27, 454, 17), // "sig_node6WorkFreq"
QT_MOC_LITERAL(28, 472, 21), // "sig_startRelationDraw"
QT_MOC_LITERAL(29, 494, 14), // "sig_miniSMForm"
QT_MOC_LITERAL(30, 509, 15), // "sig_closeSMForm"
QT_MOC_LITERAL(31, 525, 23), // "sig_spectrumMonitorData"
QT_MOC_LITERAL(32, 549, 9), // "DataTable"
QT_MOC_LITERAL(33, 559, 15), // "sig_networkTopo"
QT_MOC_LITERAL(34, 575, 11), // "NetWorkTopo"
QT_MOC_LITERAL(35, 587, 19), // "sig_getCurrentDevIP"
QT_MOC_LITERAL(36, 607, 22), // "sig_getBroadcastIPPord"
QT_MOC_LITERAL(37, 630, 2), // "ip"
QT_MOC_LITERAL(38, 633, 4), // "port"
QT_MOC_LITERAL(39, 638, 13), // "sig_inNetTime"
QT_MOC_LITERAL(40, 652, 17), // "sig_closeTestForm"
QT_MOC_LITERAL(41, 670, 21), // "sig_closeIperfSetForm"
QT_MOC_LITERAL(42, 692, 20), // "sig_getRecvSendState"
QT_MOC_LITERAL(43, 713, 15), // "sig_setWorkFreq"
QT_MOC_LITERAL(44, 729, 15), // "sig_getWorkFreq"
QT_MOC_LITERAL(45, 745, 26), // "sig_zzwDisconnectTestStart"
QT_MOC_LITERAL(46, 772, 14), // "slt_timeUpdata"
QT_MOC_LITERAL(47, 787, 15), // "slt_ctrlReceive"
QT_MOC_LITERAL(48, 803, 13), // "slt_getIPPort"
QT_MOC_LITERAL(49, 817, 6), // "sendIP"
QT_MOC_LITERAL(50, 824, 9), // "receiveIP"
QT_MOC_LITERAL(51, 834, 12), // "ctrlInfoPort"
QT_MOC_LITERAL(52, 847, 8), // "dataPort"
QT_MOC_LITERAL(53, 856, 13), // "broadcastPort"
QT_MOC_LITERAL(54, 870, 9), // "heartPort"
QT_MOC_LITERAL(55, 880, 8), // "freqPort"
QT_MOC_LITERAL(56, 889, 14), // "slt_showTxtTip"
QT_MOC_LITERAL(57, 904, 20), // "slt_sendLocationInfo"
QT_MOC_LITERAL(58, 925, 17), // "slt_netTopoWaySet"
QT_MOC_LITERAL(59, 943, 20), // "slt_workBandWidthSet"
QT_MOC_LITERAL(60, 964, 14), // "slt_netModeSet"
QT_MOC_LITERAL(61, 979, 15), // "slt_workFreqSet"
QT_MOC_LITERAL(62, 995, 16), // "slt_sendPowerSet"
QT_MOC_LITERAL(63, 1012, 13), // "slt_nodeIDSet"
QT_MOC_LITERAL(64, 1026, 23), // "slt_workBandWidthSelect"
QT_MOC_LITERAL(65, 1050, 18), // "slt_workFreqSelect"
QT_MOC_LITERAL(66, 1069, 19), // "slt_spectrumMonitor"
QT_MOC_LITERAL(67, 1089, 18), // "slt_autoSelectFreq"
QT_MOC_LITERAL(68, 1108, 17), // "slt_startScanFreq"
QT_MOC_LITERAL(69, 1126, 18), // "slt_stopAndRestart"
QT_MOC_LITERAL(70, 1145, 20), // "slt_nodeConnectState"
QT_MOC_LITERAL(71, 1166, 11), // "QList<bool>"
QT_MOC_LITERAL(72, 1178, 17), // "slt_setTargetNode"
QT_MOC_LITERAL(73, 1196, 19), // "slt_closeMaskWidget"
QT_MOC_LITERAL(74, 1216, 18), // "slt_showMaskWidget"
QT_MOC_LITERAL(75, 1235, 19), // "slt_getBroadcastPos"
QT_MOC_LITERAL(76, 1255, 13), // "slt_inNetTime"
QT_MOC_LITERAL(77, 1269, 18), // "slt_clearPacketSum"
QT_MOC_LITERAL(78, 1288, 21), // "slt_disconnectTimeout"
QT_MOC_LITERAL(79, 1310, 15), // "slt_getWorkFreq"
QT_MOC_LITERAL(80, 1326, 27), // "on_tabWidget_currentChanged"
QT_MOC_LITERAL(81, 1354, 5), // "index"
QT_MOC_LITERAL(82, 1360, 23), // "on_iperfSet_btn_clicked"
QT_MOC_LITERAL(83, 1384, 20), // "on_ipset_btn_clicked"
QT_MOC_LITERAL(84, 1405, 19), // "on_mini_btn_clicked"
QT_MOC_LITERAL(85, 1425, 20), // "on_close_btn_clicked"
QT_MOC_LITERAL(86, 1446, 20), // "on_clear_btn_clicked"
QT_MOC_LITERAL(87, 1467, 26), // "on_testNetwork_btn_clicked"
QT_MOC_LITERAL(88, 1494, 29), // "on_devStateSelect_btn_clicked"
QT_MOC_LITERAL(89, 1524, 27), // "on_setWorkState_btn_clicked"
QT_MOC_LITERAL(90, 1552, 31), // "on_setWorkBandWidth_btn_clicked"
QT_MOC_LITERAL(91, 1584, 28), // "on_setThisNodeID_btn_clicked"
QT_MOC_LITERAL(92, 1613, 29), // "on_setClusterPara_btn_clicked"
QT_MOC_LITERAL(93, 1643, 22), // "on_setFreq_btn_clicked"
QT_MOC_LITERAL(94, 1666, 25), // "on_setAimNode_btn_clicked"
QT_MOC_LITERAL(95, 1692, 28), // "on_setSilentMode_btn_clicked"
QT_MOC_LITERAL(96, 1721, 30), // "on_setBeamTestMode_btn_clicked"
QT_MOC_LITERAL(97, 1752, 33), // "on_setDynamicResAlloc_btn_cli..."
QT_MOC_LITERAL(98, 1786, 27), // "on_setSlotTable_btn_clicked"
QT_MOC_LITERAL(99, 1814, 29), // "on_setClusterLink_btn_clicked"
QT_MOC_LITERAL(100, 1844, 26), // "on_setWorkPara_btn_clicked"
QT_MOC_LITERAL(101, 1871, 26), // "on_getWorkPara_btn_clicked"
QT_MOC_LITERAL(102, 1898, 29), // "on_setNetworkTopo_btn_clicked"
QT_MOC_LITERAL(103, 1928, 38), // "on_setStatisticalInfoClear_bt..."
QT_MOC_LITERAL(104, 1967, 33), // "on_setNetWorkingStart_btn_cli..."
QT_MOC_LITERAL(105, 2001, 32), // "on_setNetWorkingStop_btn_clicked"
QT_MOC_LITERAL(106, 2034, 32), // "on_setReentryNetwrok_btn_clicked"
QT_MOC_LITERAL(107, 2067, 30), // "on_setBeamScanCtrl_btn_clicked"
QT_MOC_LITERAL(108, 2098, 34), // "on_setPosInfoBroadcast_btn_cl..."
QT_MOC_LITERAL(109, 2133, 29), // "on_getNetWorkTopo_btn_clicked"
QT_MOC_LITERAL(110, 2163, 32), // "on_getFreqInspection_btn_clicked"
QT_MOC_LITERAL(111, 2196, 29) // "on_setAutoSelFreq_btn_clicked"

    },
    "tx082\0sig_getSendIpAndPort\0\0QHostAddress\0"
    "sendIp\0sendPort\0sig_getHeardBeatPack\0"
    "HeartBeatPack\0sig_getLocalNodeInfo\0"
    "NodeInfo\0sig_getLocalNodeInfo1\0DNodeInfo\0"
    "sig_getSendIP\0sig_transmissionDelay\0"
    "sig_getCalInfo\0tag_STRU_GLOBAL_PARA\0"
    "sig_node1WorkBandWidth\0sig_node2WorkBandWidth\0"
    "sig_node3WorkBandWidth\0sig_node4WorkBandWidth\0"
    "sig_node5WorkBandWidth\0sig_node6WorkBandWidth\0"
    "sig_node1WorkFreq\0sig_node2WorkFreq\0"
    "sig_node3WorkFreq\0sig_node4WorkFreq\0"
    "sig_node5WorkFreq\0sig_node6WorkFreq\0"
    "sig_startRelationDraw\0sig_miniSMForm\0"
    "sig_closeSMForm\0sig_spectrumMonitorData\0"
    "DataTable\0sig_networkTopo\0NetWorkTopo\0"
    "sig_getCurrentDevIP\0sig_getBroadcastIPPord\0"
    "ip\0port\0sig_inNetTime\0sig_closeTestForm\0"
    "sig_closeIperfSetForm\0sig_getRecvSendState\0"
    "sig_setWorkFreq\0sig_getWorkFreq\0"
    "sig_zzwDisconnectTestStart\0slt_timeUpdata\0"
    "slt_ctrlReceive\0slt_getIPPort\0sendIP\0"
    "receiveIP\0ctrlInfoPort\0dataPort\0"
    "broadcastPort\0heartPort\0freqPort\0"
    "slt_showTxtTip\0slt_sendLocationInfo\0"
    "slt_netTopoWaySet\0slt_workBandWidthSet\0"
    "slt_netModeSet\0slt_workFreqSet\0"
    "slt_sendPowerSet\0slt_nodeIDSet\0"
    "slt_workBandWidthSelect\0slt_workFreqSelect\0"
    "slt_spectrumMonitor\0slt_autoSelectFreq\0"
    "slt_startScanFreq\0slt_stopAndRestart\0"
    "slt_nodeConnectState\0QList<bool>\0"
    "slt_setTargetNode\0slt_closeMaskWidget\0"
    "slt_showMaskWidget\0slt_getBroadcastPos\0"
    "slt_inNetTime\0slt_clearPacketSum\0"
    "slt_disconnectTimeout\0slt_getWorkFreq\0"
    "on_tabWidget_currentChanged\0index\0"
    "on_iperfSet_btn_clicked\0on_ipset_btn_clicked\0"
    "on_mini_btn_clicked\0on_close_btn_clicked\0"
    "on_clear_btn_clicked\0on_testNetwork_btn_clicked\0"
    "on_devStateSelect_btn_clicked\0"
    "on_setWorkState_btn_clicked\0"
    "on_setWorkBandWidth_btn_clicked\0"
    "on_setThisNodeID_btn_clicked\0"
    "on_setClusterPara_btn_clicked\0"
    "on_setFreq_btn_clicked\0on_setAimNode_btn_clicked\0"
    "on_setSilentMode_btn_clicked\0"
    "on_setBeamTestMode_btn_clicked\0"
    "on_setDynamicResAlloc_btn_clicked\0"
    "on_setSlotTable_btn_clicked\0"
    "on_setClusterLink_btn_clicked\0"
    "on_setWorkPara_btn_clicked\0"
    "on_getWorkPara_btn_clicked\0"
    "on_setNetworkTopo_btn_clicked\0"
    "on_setStatisticalInfoClear_btn_clicked\0"
    "on_setNetWorkingStart_btn_clicked\0"
    "on_setNetWorkingStop_btn_clicked\0"
    "on_setReentryNetwrok_btn_clicked\0"
    "on_setBeamScanCtrl_btn_clicked\0"
    "on_setPosInfoBroadcast_btn_clicked\0"
    "on_getNetWorkTopo_btn_clicked\0"
    "on_getFreqInspection_btn_clicked\0"
    "on_setAutoSelFreq_btn_clicked"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_tx082[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      90,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
      33,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    2,  464,    2, 0x06 /* Public */,
       6,    1,  469,    2, 0x06 /* Public */,
       8,    1,  472,    2, 0x06 /* Public */,
      10,    1,  475,    2, 0x06 /* Public */,
      12,    1,  478,    2, 0x06 /* Public */,
      13,    1,  481,    2, 0x06 /* Public */,
      14,    1,  484,    2, 0x06 /* Public */,
      16,    3,  487,    2, 0x06 /* Public */,
      17,    3,  494,    2, 0x06 /* Public */,
      18,    3,  501,    2, 0x06 /* Public */,
      19,    3,  508,    2, 0x06 /* Public */,
      20,    3,  515,    2, 0x06 /* Public */,
      21,    3,  522,    2, 0x06 /* Public */,
      22,    1,  529,    2, 0x06 /* Public */,
      23,    1,  532,    2, 0x06 /* Public */,
      24,    1,  535,    2, 0x06 /* Public */,
      25,    1,  538,    2, 0x06 /* Public */,
      26,    1,  541,    2, 0x06 /* Public */,
      27,    1,  544,    2, 0x06 /* Public */,
      28,    0,  547,    2, 0x06 /* Public */,
      29,    0,  548,    2, 0x06 /* Public */,
      30,    0,  549,    2, 0x06 /* Public */,
      31,    1,  550,    2, 0x06 /* Public */,
      33,    1,  553,    2, 0x06 /* Public */,
      35,    1,  556,    2, 0x06 /* Public */,
      36,    2,  559,    2, 0x06 /* Public */,
      39,    1,  564,    2, 0x06 /* Public */,
      40,    0,  567,    2, 0x06 /* Public */,
      41,    0,  568,    2, 0x06 /* Public */,
      42,    1,  569,    2, 0x06 /* Public */,
      43,    2,  572,    2, 0x06 /* Public */,
      44,    1,  577,    2, 0x06 /* Public */,
      45,    0,  580,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      46,    0,  581,    2, 0x0a /* Public */,
      47,    0,  582,    2, 0x0a /* Public */,
      48,    7,  583,    2, 0x0a /* Public */,
      56,    2,  598,    2, 0x0a /* Public */,
      57,    1,  603,    2, 0x0a /* Public */,
      58,    1,  606,    2, 0x0a /* Public */,
      59,    1,  609,    2, 0x0a /* Public */,
      60,    1,  612,    2, 0x0a /* Public */,
      61,    1,  615,    2, 0x0a /* Public */,
      62,    1,  618,    2, 0x0a /* Public */,
      63,    1,  621,    2, 0x0a /* Public */,
      64,    1,  624,    2, 0x0a /* Public */,
      65,    1,  627,    2, 0x0a /* Public */,
      66,    0,  630,    2, 0x0a /* Public */,
      67,    1,  631,    2, 0x0a /* Public */,
      68,    0,  634,    2, 0x0a /* Public */,
      69,    0,  635,    2, 0x0a /* Public */,
      70,    2,  636,    2, 0x0a /* Public */,
      72,    1,  641,    2, 0x0a /* Public */,
      73,    0,  644,    2, 0x0a /* Public */,
      74,    0,  645,    2, 0x0a /* Public */,
      75,    1,  646,    2, 0x0a /* Public */,
      76,    0,  649,    2, 0x0a /* Public */,
      77,    0,  650,    2, 0x0a /* Public */,
      78,    0,  651,    2, 0x0a /* Public */,
      79,    2,  652,    2, 0x0a /* Public */,
      80,    1,  657,    2, 0x08 /* Private */,
      82,    0,  660,    2, 0x08 /* Private */,
      83,    0,  661,    2, 0x08 /* Private */,
      84,    0,  662,    2, 0x08 /* Private */,
      85,    0,  663,    2, 0x08 /* Private */,
      86,    0,  664,    2, 0x08 /* Private */,
      87,    0,  665,    2, 0x08 /* Private */,
      88,    0,  666,    2, 0x08 /* Private */,
      89,    0,  667,    2, 0x08 /* Private */,
      90,    0,  668,    2, 0x08 /* Private */,
      91,    0,  669,    2, 0x08 /* Private */,
      92,    0,  670,    2, 0x08 /* Private */,
      93,    0,  671,    2, 0x08 /* Private */,
      94,    0,  672,    2, 0x08 /* Private */,
      95,    0,  673,    2, 0x08 /* Private */,
      96,    0,  674,    2, 0x08 /* Private */,
      97,    0,  675,    2, 0x08 /* Private */,
      98,    0,  676,    2, 0x08 /* Private */,
      99,    0,  677,    2, 0x08 /* Private */,
     100,    0,  678,    2, 0x08 /* Private */,
     101,    0,  679,    2, 0x08 /* Private */,
     102,    0,  680,    2, 0x08 /* Private */,
     103,    0,  681,    2, 0x08 /* Private */,
     104,    0,  682,    2, 0x08 /* Private */,
     105,    0,  683,    2, 0x08 /* Private */,
     106,    0,  684,    2, 0x08 /* Private */,
     107,    0,  685,    2, 0x08 /* Private */,
     108,    0,  686,    2, 0x08 /* Private */,
     109,    0,  687,    2, 0x08 /* Private */,
     110,    0,  688,    2, 0x08 /* Private */,
     111,    0,  689,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void, 0x80000000 | 3, QMetaType::Int,    4,    5,
    QMetaType::Void, 0x80000000 | 7,    2,
    QMetaType::Void, 0x80000000 | 9,    2,
    QMetaType::Void, 0x80000000 | 11,    2,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, 0x80000000 | 15,    2,
    QMetaType::Void, QMetaType::Char, QMetaType::Char, QMetaType::Char,    2,    2,    2,
    QMetaType::Void, QMetaType::Char, QMetaType::Char, QMetaType::Char,    2,    2,    2,
    QMetaType::Void, QMetaType::Char, QMetaType::Char, QMetaType::Char,    2,    2,    2,
    QMetaType::Void, QMetaType::Char, QMetaType::Char, QMetaType::Char,    2,    2,    2,
    QMetaType::Void, QMetaType::Char, QMetaType::Char, QMetaType::Char,    2,    2,    2,
    QMetaType::Void, QMetaType::Char, QMetaType::Char, QMetaType::Char,    2,    2,    2,
    QMetaType::Void, QMetaType::Char,    2,
    QMetaType::Void, QMetaType::Char,    2,
    QMetaType::Void, QMetaType::Char,    2,
    QMetaType::Void, QMetaType::Char,    2,
    QMetaType::Void, QMetaType::Char,    2,
    QMetaType::Void, QMetaType::Char,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 32,    2,
    QMetaType::Void, 0x80000000 | 34,    2,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::QString, QMetaType::QString,   37,   38,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    2,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString, QMetaType::QString, QMetaType::QString, QMetaType::QString, QMetaType::QString, QMetaType::QString, QMetaType::QString,   49,   50,   51,   52,   53,   54,   55,
    QMetaType::Void, QMetaType::QString, QMetaType::Int,    2,    2,
    QMetaType::Void, QMetaType::QByteArray,    2,
    QMetaType::Void, QMetaType::QByteArray,    2,
    QMetaType::Void, QMetaType::QByteArray,    2,
    QMetaType::Void, QMetaType::QByteArray,    2,
    QMetaType::Void, QMetaType::QByteArray,    2,
    QMetaType::Void, QMetaType::QByteArray,    2,
    QMetaType::Void, QMetaType::QByteArray,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 71, QMetaType::Int,    2,    2,
    QMetaType::Void, QMetaType::QByteArray,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 11,    2,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    2,    2,
    QMetaType::Void, QMetaType::Int,   81,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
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

void tx082::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<tx082 *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->sig_getSendIpAndPort((*reinterpret_cast< QHostAddress(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 1: _t->sig_getHeardBeatPack((*reinterpret_cast< HeartBeatPack(*)>(_a[1]))); break;
        case 2: _t->sig_getLocalNodeInfo((*reinterpret_cast< NodeInfo(*)>(_a[1]))); break;
        case 3: _t->sig_getLocalNodeInfo1((*reinterpret_cast< DNodeInfo(*)>(_a[1]))); break;
        case 4: _t->sig_getSendIP((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 5: _t->sig_transmissionDelay((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 6: _t->sig_getCalInfo((*reinterpret_cast< tag_STRU_GLOBAL_PARA(*)>(_a[1]))); break;
        case 7: _t->sig_node1WorkBandWidth((*reinterpret_cast< char(*)>(_a[1])),(*reinterpret_cast< char(*)>(_a[2])),(*reinterpret_cast< char(*)>(_a[3]))); break;
        case 8: _t->sig_node2WorkBandWidth((*reinterpret_cast< char(*)>(_a[1])),(*reinterpret_cast< char(*)>(_a[2])),(*reinterpret_cast< char(*)>(_a[3]))); break;
        case 9: _t->sig_node3WorkBandWidth((*reinterpret_cast< char(*)>(_a[1])),(*reinterpret_cast< char(*)>(_a[2])),(*reinterpret_cast< char(*)>(_a[3]))); break;
        case 10: _t->sig_node4WorkBandWidth((*reinterpret_cast< char(*)>(_a[1])),(*reinterpret_cast< char(*)>(_a[2])),(*reinterpret_cast< char(*)>(_a[3]))); break;
        case 11: _t->sig_node5WorkBandWidth((*reinterpret_cast< char(*)>(_a[1])),(*reinterpret_cast< char(*)>(_a[2])),(*reinterpret_cast< char(*)>(_a[3]))); break;
        case 12: _t->sig_node6WorkBandWidth((*reinterpret_cast< char(*)>(_a[1])),(*reinterpret_cast< char(*)>(_a[2])),(*reinterpret_cast< char(*)>(_a[3]))); break;
        case 13: _t->sig_node1WorkFreq((*reinterpret_cast< char(*)>(_a[1]))); break;
        case 14: _t->sig_node2WorkFreq((*reinterpret_cast< char(*)>(_a[1]))); break;
        case 15: _t->sig_node3WorkFreq((*reinterpret_cast< char(*)>(_a[1]))); break;
        case 16: _t->sig_node4WorkFreq((*reinterpret_cast< char(*)>(_a[1]))); break;
        case 17: _t->sig_node5WorkFreq((*reinterpret_cast< char(*)>(_a[1]))); break;
        case 18: _t->sig_node6WorkFreq((*reinterpret_cast< char(*)>(_a[1]))); break;
        case 19: _t->sig_startRelationDraw(); break;
        case 20: _t->sig_miniSMForm(); break;
        case 21: _t->sig_closeSMForm(); break;
        case 22: _t->sig_spectrumMonitorData((*reinterpret_cast< DataTable(*)>(_a[1]))); break;
        case 23: _t->sig_networkTopo((*reinterpret_cast< NetWorkTopo(*)>(_a[1]))); break;
        case 24: _t->sig_getCurrentDevIP((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 25: _t->sig_getBroadcastIPPord((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 26: _t->sig_inNetTime((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 27: _t->sig_closeTestForm(); break;
        case 28: _t->sig_closeIperfSetForm(); break;
        case 29: _t->sig_getRecvSendState((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 30: _t->sig_setWorkFreq((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 31: _t->sig_getWorkFreq((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 32: _t->sig_zzwDisconnectTestStart(); break;
        case 33: _t->slt_timeUpdata(); break;
        case 34: _t->slt_ctrlReceive(); break;
        case 35: _t->slt_getIPPort((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3])),(*reinterpret_cast< QString(*)>(_a[4])),(*reinterpret_cast< QString(*)>(_a[5])),(*reinterpret_cast< QString(*)>(_a[6])),(*reinterpret_cast< QString(*)>(_a[7]))); break;
        case 36: _t->slt_showTxtTip((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 37: _t->slt_sendLocationInfo((*reinterpret_cast< QByteArray(*)>(_a[1]))); break;
        case 38: _t->slt_netTopoWaySet((*reinterpret_cast< QByteArray(*)>(_a[1]))); break;
        case 39: _t->slt_workBandWidthSet((*reinterpret_cast< QByteArray(*)>(_a[1]))); break;
        case 40: _t->slt_netModeSet((*reinterpret_cast< QByteArray(*)>(_a[1]))); break;
        case 41: _t->slt_workFreqSet((*reinterpret_cast< QByteArray(*)>(_a[1]))); break;
        case 42: _t->slt_sendPowerSet((*reinterpret_cast< QByteArray(*)>(_a[1]))); break;
        case 43: _t->slt_nodeIDSet((*reinterpret_cast< QByteArray(*)>(_a[1]))); break;
        case 44: _t->slt_workBandWidthSelect((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 45: _t->slt_workFreqSelect((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 46: _t->slt_spectrumMonitor(); break;
        case 47: _t->slt_autoSelectFreq((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 48: _t->slt_startScanFreq(); break;
        case 49: _t->slt_stopAndRestart(); break;
        case 50: _t->slt_nodeConnectState((*reinterpret_cast< QList<bool>(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 51: _t->slt_setTargetNode((*reinterpret_cast< QByteArray(*)>(_a[1]))); break;
        case 52: _t->slt_closeMaskWidget(); break;
        case 53: _t->slt_showMaskWidget(); break;
        case 54: _t->slt_getBroadcastPos((*reinterpret_cast< DNodeInfo(*)>(_a[1]))); break;
        case 55: _t->slt_inNetTime(); break;
        case 56: _t->slt_clearPacketSum(); break;
        case 57: _t->slt_disconnectTimeout(); break;
        case 58: _t->slt_getWorkFreq((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 59: _t->on_tabWidget_currentChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 60: _t->on_iperfSet_btn_clicked(); break;
        case 61: _t->on_ipset_btn_clicked(); break;
        case 62: _t->on_mini_btn_clicked(); break;
        case 63: _t->on_close_btn_clicked(); break;
        case 64: _t->on_clear_btn_clicked(); break;
        case 65: _t->on_testNetwork_btn_clicked(); break;
        case 66: _t->on_devStateSelect_btn_clicked(); break;
        case 67: _t->on_setWorkState_btn_clicked(); break;
        case 68: _t->on_setWorkBandWidth_btn_clicked(); break;
        case 69: _t->on_setThisNodeID_btn_clicked(); break;
        case 70: _t->on_setClusterPara_btn_clicked(); break;
        case 71: _t->on_setFreq_btn_clicked(); break;
        case 72: _t->on_setAimNode_btn_clicked(); break;
        case 73: _t->on_setSilentMode_btn_clicked(); break;
        case 74: _t->on_setBeamTestMode_btn_clicked(); break;
        case 75: _t->on_setDynamicResAlloc_btn_clicked(); break;
        case 76: _t->on_setSlotTable_btn_clicked(); break;
        case 77: _t->on_setClusterLink_btn_clicked(); break;
        case 78: _t->on_setWorkPara_btn_clicked(); break;
        case 79: _t->on_getWorkPara_btn_clicked(); break;
        case 80: _t->on_setNetworkTopo_btn_clicked(); break;
        case 81: _t->on_setStatisticalInfoClear_btn_clicked(); break;
        case 82: _t->on_setNetWorkingStart_btn_clicked(); break;
        case 83: _t->on_setNetWorkingStop_btn_clicked(); break;
        case 84: _t->on_setReentryNetwrok_btn_clicked(); break;
        case 85: _t->on_setBeamScanCtrl_btn_clicked(); break;
        case 86: _t->on_setPosInfoBroadcast_btn_clicked(); break;
        case 87: _t->on_getNetWorkTopo_btn_clicked(); break;
        case 88: _t->on_getFreqInspection_btn_clicked(); break;
        case 89: _t->on_setAutoSelFreq_btn_clicked(); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 50:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QList<bool> >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (tx082::*)(QHostAddress , int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_getSendIpAndPort)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (tx082::*)(HeartBeatPack );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_getHeardBeatPack)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (tx082::*)(NodeInfo );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_getLocalNodeInfo)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (tx082::*)(DNodeInfo );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_getLocalNodeInfo1)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (tx082::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_getSendIP)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (tx082::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_transmissionDelay)) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (tx082::*)(tag_STRU_GLOBAL_PARA );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_getCalInfo)) {
                *result = 6;
                return;
            }
        }
        {
            using _t = void (tx082::*)(char , char , char );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_node1WorkBandWidth)) {
                *result = 7;
                return;
            }
        }
        {
            using _t = void (tx082::*)(char , char , char );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_node2WorkBandWidth)) {
                *result = 8;
                return;
            }
        }
        {
            using _t = void (tx082::*)(char , char , char );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_node3WorkBandWidth)) {
                *result = 9;
                return;
            }
        }
        {
            using _t = void (tx082::*)(char , char , char );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_node4WorkBandWidth)) {
                *result = 10;
                return;
            }
        }
        {
            using _t = void (tx082::*)(char , char , char );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_node5WorkBandWidth)) {
                *result = 11;
                return;
            }
        }
        {
            using _t = void (tx082::*)(char , char , char );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_node6WorkBandWidth)) {
                *result = 12;
                return;
            }
        }
        {
            using _t = void (tx082::*)(char );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_node1WorkFreq)) {
                *result = 13;
                return;
            }
        }
        {
            using _t = void (tx082::*)(char );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_node2WorkFreq)) {
                *result = 14;
                return;
            }
        }
        {
            using _t = void (tx082::*)(char );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_node3WorkFreq)) {
                *result = 15;
                return;
            }
        }
        {
            using _t = void (tx082::*)(char );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_node4WorkFreq)) {
                *result = 16;
                return;
            }
        }
        {
            using _t = void (tx082::*)(char );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_node5WorkFreq)) {
                *result = 17;
                return;
            }
        }
        {
            using _t = void (tx082::*)(char );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_node6WorkFreq)) {
                *result = 18;
                return;
            }
        }
        {
            using _t = void (tx082::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_startRelationDraw)) {
                *result = 19;
                return;
            }
        }
        {
            using _t = void (tx082::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_miniSMForm)) {
                *result = 20;
                return;
            }
        }
        {
            using _t = void (tx082::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_closeSMForm)) {
                *result = 21;
                return;
            }
        }
        {
            using _t = void (tx082::*)(DataTable );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_spectrumMonitorData)) {
                *result = 22;
                return;
            }
        }
        {
            using _t = void (tx082::*)(NetWorkTopo );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_networkTopo)) {
                *result = 23;
                return;
            }
        }
        {
            using _t = void (tx082::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_getCurrentDevIP)) {
                *result = 24;
                return;
            }
        }
        {
            using _t = void (tx082::*)(QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_getBroadcastIPPord)) {
                *result = 25;
                return;
            }
        }
        {
            using _t = void (tx082::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_inNetTime)) {
                *result = 26;
                return;
            }
        }
        {
            using _t = void (tx082::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_closeTestForm)) {
                *result = 27;
                return;
            }
        }
        {
            using _t = void (tx082::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_closeIperfSetForm)) {
                *result = 28;
                return;
            }
        }
        {
            using _t = void (tx082::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_getRecvSendState)) {
                *result = 29;
                return;
            }
        }
        {
            using _t = void (tx082::*)(int , int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_setWorkFreq)) {
                *result = 30;
                return;
            }
        }
        {
            using _t = void (tx082::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_getWorkFreq)) {
                *result = 31;
                return;
            }
        }
        {
            using _t = void (tx082::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&tx082::sig_zzwDisconnectTestStart)) {
                *result = 32;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject tx082::staticMetaObject = { {
    &QMainWindow::staticMetaObject,
    qt_meta_stringdata_tx082.data,
    qt_meta_data_tx082,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *tx082::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *tx082::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_tx082.stringdata0))
        return static_cast<void*>(this);
    return QMainWindow::qt_metacast(_clname);
}

int tx082::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QMainWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 90)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 90;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 90)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 90;
    }
    return _id;
}

// SIGNAL 0
void tx082::sig_getSendIpAndPort(QHostAddress _t1, int _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void tx082::sig_getHeardBeatPack(HeartBeatPack _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void tx082::sig_getLocalNodeInfo(NodeInfo _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void tx082::sig_getLocalNodeInfo1(DNodeInfo _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void tx082::sig_getSendIP(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}

// SIGNAL 5
void tx082::sig_transmissionDelay(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 5, _a);
}

// SIGNAL 6
void tx082::sig_getCalInfo(tag_STRU_GLOBAL_PARA _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 6, _a);
}

// SIGNAL 7
void tx082::sig_node1WorkBandWidth(char _t1, char _t2, char _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)), const_cast<void*>(reinterpret_cast<const void*>(&_t3)) };
    QMetaObject::activate(this, &staticMetaObject, 7, _a);
}

// SIGNAL 8
void tx082::sig_node2WorkBandWidth(char _t1, char _t2, char _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)), const_cast<void*>(reinterpret_cast<const void*>(&_t3)) };
    QMetaObject::activate(this, &staticMetaObject, 8, _a);
}

// SIGNAL 9
void tx082::sig_node3WorkBandWidth(char _t1, char _t2, char _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)), const_cast<void*>(reinterpret_cast<const void*>(&_t3)) };
    QMetaObject::activate(this, &staticMetaObject, 9, _a);
}

// SIGNAL 10
void tx082::sig_node4WorkBandWidth(char _t1, char _t2, char _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)), const_cast<void*>(reinterpret_cast<const void*>(&_t3)) };
    QMetaObject::activate(this, &staticMetaObject, 10, _a);
}

// SIGNAL 11
void tx082::sig_node5WorkBandWidth(char _t1, char _t2, char _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)), const_cast<void*>(reinterpret_cast<const void*>(&_t3)) };
    QMetaObject::activate(this, &staticMetaObject, 11, _a);
}

// SIGNAL 12
void tx082::sig_node6WorkBandWidth(char _t1, char _t2, char _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)), const_cast<void*>(reinterpret_cast<const void*>(&_t3)) };
    QMetaObject::activate(this, &staticMetaObject, 12, _a);
}

// SIGNAL 13
void tx082::sig_node1WorkFreq(char _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 13, _a);
}

// SIGNAL 14
void tx082::sig_node2WorkFreq(char _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 14, _a);
}

// SIGNAL 15
void tx082::sig_node3WorkFreq(char _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 15, _a);
}

// SIGNAL 16
void tx082::sig_node4WorkFreq(char _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 16, _a);
}

// SIGNAL 17
void tx082::sig_node5WorkFreq(char _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 17, _a);
}

// SIGNAL 18
void tx082::sig_node6WorkFreq(char _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 18, _a);
}

// SIGNAL 19
void tx082::sig_startRelationDraw()
{
    QMetaObject::activate(this, &staticMetaObject, 19, nullptr);
}

// SIGNAL 20
void tx082::sig_miniSMForm()
{
    QMetaObject::activate(this, &staticMetaObject, 20, nullptr);
}

// SIGNAL 21
void tx082::sig_closeSMForm()
{
    QMetaObject::activate(this, &staticMetaObject, 21, nullptr);
}

// SIGNAL 22
void tx082::sig_spectrumMonitorData(DataTable _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 22, _a);
}

// SIGNAL 23
void tx082::sig_networkTopo(NetWorkTopo _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 23, _a);
}

// SIGNAL 24
void tx082::sig_getCurrentDevIP(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 24, _a);
}

// SIGNAL 25
void tx082::sig_getBroadcastIPPord(QString _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 25, _a);
}

// SIGNAL 26
void tx082::sig_inNetTime(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 26, _a);
}

// SIGNAL 27
void tx082::sig_closeTestForm()
{
    QMetaObject::activate(this, &staticMetaObject, 27, nullptr);
}

// SIGNAL 28
void tx082::sig_closeIperfSetForm()
{
    QMetaObject::activate(this, &staticMetaObject, 28, nullptr);
}

// SIGNAL 29
void tx082::sig_getRecvSendState(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 29, _a);
}

// SIGNAL 30
void tx082::sig_setWorkFreq(int _t1, int _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 30, _a);
}

// SIGNAL 31
void tx082::sig_getWorkFreq(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 31, _a);
}

// SIGNAL 32
void tx082::sig_zzwDisconnectTestStart()
{
    QMetaObject::activate(this, &staticMetaObject, 32, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
