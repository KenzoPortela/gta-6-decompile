#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421486a0_33 s_140188120_0
#define s_1421486a0_32 s_140001440_32
#define s_140241990_0 s_14023cbc0_0

struct s_1421486a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[56];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[56];
            uint8_t f0x88_8;
            uint8_t _pad_0x89[201];
            uint8_t f0x152_8;
            uint8_t _pad_0x153[125];
            uint16_t f0x1d0_16;
            uint8_t _pad_0x1d2[2];
            uint8_t f0x1d4_8;
            uint8_t _pad_0x1d5[47];
            uint32_t f0x204_32;
            uint8_t _pad_0x208[168];
            uint32_t f0x2b0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[468];
            uint32_t f0x1d4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421486a0_0) == 692, "");
struct s_1421486a0_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421486a0_34) == 68, "");

struct class_146703e10;
struct s_14023cbc0_0;


#ifdef __cplusplus
}
#endif
