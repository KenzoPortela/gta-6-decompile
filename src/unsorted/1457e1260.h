#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457e1260_0 s_1400016d0_33
#define s_1457e1350_32 s_140007c20_0
#define s_1457e1260_33 s_14002cd70_0
#define s_1457e1350_0 s_14002cd70_0
#define s_1457e1260_34 s_14012a2a0_2

struct s_1457e1260_32 {
    uint8_t _pad_0x0[548];
    uint8_t f0x224_8;
    uint8_t _pad_0x225[283];
    uint16_t f0x340_16;
    uint8_t f0x342_8;
    uint8_t _pad_0x343[1];
    uint32_t f0x344_32;
    uint8_t _pad_0x348[36];
    uint64_t f0x36c_64;
    uint8_t _pad_0x374[36];
    uint64_t f0x398_64;
    uint8_t _pad_0x3a0[13];
    uint8_t f0x3ad_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457e1260_32) == 942, "");

struct s_1400016d0_33;
struct s_14002cd70_0;

void sub_1457e1260(struct s_1457e1260_0 *a1);
void sub_1457e1350(struct s_1457e1350_0 *a1);

#ifdef __cplusplus
}
#endif
