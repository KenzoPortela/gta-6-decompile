#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fe98f0_32 s_140003fc0_0
#define s_141fe98f0_34 s_1400065c0_32
#define s_141fe98f0_35 s_14000b0e0_35

struct s_141fe98f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint16_t f0x14_16;
            uint8_t _pad_0x16[2];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[6];
            uint16_t f0x26_16;
            uint8_t _pad_0x28[3];
            uint8_t f0x2b_8;
            uint8_t f0x2c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe98f0_0) == 45, "");
struct s_141fe98f0_1 {
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint8_t f0x198_8;
    uint8_t _pad_0x199[7];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe98f0_1) == 432, "");
struct s_141fe98f0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe98f0_33) == 66, "");

struct s_141fe98f0_0;
struct s_141fe98f0_1;

int8_t sub_141fe98f0(struct s_141fe98f0_0 *a1, struct s_141fe98f0_1 *a2);

#ifdef __cplusplus
}
#endif
