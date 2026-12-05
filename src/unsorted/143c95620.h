#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c95620_32 s_140003340_34
#define s_143c95620_33 s_140001440_32
#define s_143c95620_34 s_140003340_34
#define s_143c95620_36 s_143645c70_39
#define s_143c95620_37 s_140003c30_33
#define s_143c95620_38 s_1400643a0_32
#define s_143c95620_39 s_1400065c0_32

struct s_143c95620_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[344];
    uint8_t f0x168_8;
    uint8_t _pad_0x169[4763];
    uint32_t f0x1404_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c95620_0) == 5128, "");
struct s_143c95620_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c95620_35) == 24, "");

struct s_143c95620_0;

void sub_143c95620(struct s_143c95620_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
