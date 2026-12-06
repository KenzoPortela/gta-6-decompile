#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ccaca0_32 s_140001440_32
#define s_142ccaca0_33 s_140d0e200_37

struct s_142ccaca0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ccaca0_0) == 11, "");
struct s_142ccaca0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[164];
    uint8_t f0xc4_8;
    uint8_t _pad_0xc5[11];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[2188];
    uint32_t f0x960_32;
    uint8_t _pad_0x964[198];
    uint8_t f0xa2a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ccaca0_34) == 2603, "");

struct s_142ccaca0_0;

uint64_t sub_142ccaca0(struct s_142ccaca0_0 *a1);

#ifdef __cplusplus
}
#endif
