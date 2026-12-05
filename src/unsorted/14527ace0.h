#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14527ad90_37 s_140031d50_1
#define s_14527ad90_32 s_140001440_34
#define s_14527ad90_33 s_1400189b0_35
#define s_14527ad90_35 s_14001b020_1
#define s_14527ad90_36 s_140001440_34

struct s_14527ad90_0 {
    uint8_t _pad_0x0[5132];
    uint32_t f0x140c_32;
    uint8_t _pad_0x1410[4];
    uint32_t f0x1414_32;
    uint8_t _pad_0x1418[720];
    uint64_t f0x16e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14527ad90_0) == 5872, "");
struct s_14527ad90_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[96];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[4];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14527ad90_1) == 192, "");
struct s_14527ad90_34 {
    uint8_t _pad_0x0[960];
    uint64_t f0x3c0_64;
    uint64_t f0x3c8_64;
    uint8_t _pad_0x3d0[16];
    uint32_t f0x3e0_32;
    uint32_t f0x3e4_32;
    uint8_t f0x3e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14527ad90_34) == 1001, "");

struct s_14527ad90_0;
struct s_14527ad90_1;

void sub_14527ace0(void);
void sub_14527ad90(struct s_14527ad90_0 *a1, struct s_14527ad90_1 *a2);

#ifdef __cplusplus
}
#endif
