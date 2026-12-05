#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b60ce0_2 s_1400016d0_33
#define s_141b60ce0_32 s_1400016d0_33
#define s_141b60ce0_33 s_140b2f600_37
#define s_141b60ce0_35 s_140005030_32
#define s_141b60ce0_36 s_140fa3a70_35
#define s_141b60ce0_38 s_140003340_34
#define s_141b60ce0_39 s_140150220_38
#define s_141b60ce0_40 s_140001440_34
#define s_141b612f0_0 s_1400016d0_33
#define s_141b612f0_1 s_1400016d0_33

struct s_141b60ce0_3 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b60ce0_3) == 40, "");
struct s_141b60ce0_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[152];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[3];
    uint8_t f0xa7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b60ce0_37) == 168, "");
#define s_141b60ce0_34 class_1463e5de0

struct class_1463985b0;
struct s_1400016d0_33;
struct s_141b60ce0_3;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_141b61230(struct s_141b612f0_0 *a1, struct s_141b612f0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
