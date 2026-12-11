#ifndef GLABALSTRUCT_H
#define GLABALSTRUCT_H
#include <QString>

/*调试信息*/
typedef struct tag_STRU_GLOBAL_PARA
{
    unsigned char bNeighber;
    unsigned char bRcvSweep;
    unsigned char bRcvTrack;
    unsigned char bRcvFdbk;

    unsigned char u8OptimalTxNo;
    unsigned char u8OptimalRxNo;
    unsigned char u8LinkTtl;
    unsigned char u8p2pDstId;

    unsigned char u8p2pDstIndex;
    unsigned char node_net_state;
    unsigned short s16RecvSweepSNR;

    unsigned int u32SendSweepNum;

    unsigned char u8EnterSweepSelectCnt;
    unsigned char u8V7_load_status;
    unsigned char da_ad_status;
    unsigned char u8Rvd;
    float p2p_delay;
    /*PL发送编码块总数*/
    unsigned int plSendSum;
    /*PL接收编码块总数*/
    unsigned int plRecvSum;
    /*Crc错误总数*/
    unsigned int crcErrorSum;
}STRU_GLOBAL_PARA;

#endif // GLABALSTRUCT_H
