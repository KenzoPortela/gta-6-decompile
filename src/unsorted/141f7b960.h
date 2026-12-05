#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f7b960_0 s_1400016d0_33
#define s_141f7b960_2 s_141caff30_41
#define s_141f7b960_33 s_140051d40_34
#define s_141f7b960_34 s_14006ba10_33

struct s_141f7b960_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t _pad_0x32[4];
    uint8_t f0x36_8;
    uint8_t _pad_0x37[101];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[97];
    uint8_t f0x101_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7b960_32) == 258, "");

struct s_1400016d0_33;
struct s_141caff30_41;

int32_t sub_141f7b960(struct s_141f7b960_0 *a1, uint32_t a2, struct s_141f7b960_2 *a3);

#ifdef __cplusplus
}
#endif
