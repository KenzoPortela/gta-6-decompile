#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14524ce50_2 s_1403265a0_2
#define s_14524cb80_32 s_14150c1c0_0
#define s_14524cb80_33 s_140001440_34
#define s_140326b40_0 s_1400016d0_33

struct s_14524cb80_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[3844];
    uint32_t f0xf0c_32;
    uint8_t _pad_0xf10[14];
    uint8_t f0xf1e_8;
    uint8_t _pad_0xf1f[1221];
    uint32_t f0x13e4_32;
    uint32_t f0x13e8_32;
    uint8_t _pad_0x13ec[9];
    uint8_t f0x13f5_8;
    uint8_t f0x13f6_8;
    uint8_t _pad_0x13f7[1];
    uint64_t f0x13f8_64;
    uint8_t _pad_0x1400[8];
    uint32_t f0x1408_32;
    uint32_t f0x140c_32;
    uint8_t _pad_0x1410[6];
    uint16_t f0x1416_16;
    uint8_t f0x1418_8;
    uint8_t _pad_0x1419[1];
    uint8_t f0x141a_8;
    uint8_t f0x141b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524cb80_0) == 5148, "");

struct s_1400016d0_33;
struct s_14524cb80_0;
struct s_1403265a0_2;

void sub_14524cb80(struct s_14524cb80_0 *a1);
int32_t sub_14524ce50(struct s_140326b40_0 *a1, uint32_t a2, struct s_14524ce50_2 *a3);

#ifdef __cplusplus
}
#endif
