#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145204f00_0 s_1400016d0_33
#define s_145204f00_33 s_140213500_32
#define s_145204f00_34 s_1403131c0_33

struct s_145204f00_32 {
    uint8_t _pad_0x0[182];
    uint8_t f0xb6_8;
    uint8_t _pad_0xb7[209];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145204f00_32) == 408, "");

struct s_1400016d0_33;

int8_t sub_145204f00(struct s_145204f00_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6);
int8_t sub_1452050d0(uint32_t a1, uint8_t a2);
int8_t sub_1452050e0(uint8_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
