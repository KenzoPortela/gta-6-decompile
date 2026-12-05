#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454c5f70_32 s_1400016d0_33
#define s_1454c5f70_35 s_140001440_34

struct s_1454c5f70_33 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454c5f70_33) == 8528, "");
struct s_1454c5f70_34 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[69324];
    uint32_t f0x10f04_32;
    uint8_t _pad_0x10f08[40];
    uint32_t f0x10f30_32;
    uint8_t _pad_0x10f34[17380];
    uint64_t f0x15318_64;
    uint16_t f0x15320_16;
    uint8_t _pad_0x15322[30];
    uint8_t f0x15340_8;
    uint8_t _pad_0x15341[110903];
    uint32_t f0x30478_32;
    uint32_t f0x3047c_32;
    uint8_t _pad_0x30480[28];
    uint32_t f0x3049c_32;
    uint8_t _pad_0x304a0[22092];
    uint32_t f0x35aec_32;
    uint8_t _pad_0x35af0[12];
    uint32_t f0x35afc_32;
    uint64_t f0x35b00_64;
    uint8_t _pad_0x35b08[16];
    uint8_t f0x35b18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454c5f70_34) == 219929, "");

void sub_1454c5f70(void);

#ifdef __cplusplus
}
#endif
