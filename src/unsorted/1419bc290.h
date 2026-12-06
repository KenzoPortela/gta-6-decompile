#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419bc290_1 s_1400016d0_33
#define s_1419bc290_33 s_140032130_34
#define s_1419bc290_35 s_140019720_34
#define s_1419bc290_36 s_14003a110_32
#define s_1419bc290_37 s_140096f50_46

struct s_1419bc290_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[8];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[27];
    uint8_t f0x93_8;
    uint8_t _pad_0x94[1];
    uint8_t f0x95_8;
    uint8_t _pad_0x96[2];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[28];
    uint8_t f0xbc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bc290_0) == 189, "");
struct s_1419bc290_32 {
    uint8_t _pad_0x0[320];
    uint16_t f0x140_16;
    uint8_t _pad_0x142[6];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bc290_32) == 336, "");
#define s_1419bc290_34 class_146628a10
#define s_1419bc290_38 class_146628a10
#define s_1419bc290_39 class_146628a10

struct s_1419bc290_0;
struct s_1400016d0_33;

void sub_1419bc290(struct s_1419bc290_0 *a1, struct s_1419bc290_1 *a2, uint32_t a3);
void sub_1419bc7d0(uint32_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
