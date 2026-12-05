#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c125a0_33 s_140001440_32
#define s_142c125a0_34 s_14029c7e0_0

struct s_142c125a0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[28];
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint8_t f0x26_8;
            uint8_t _pad_0x27[1];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[3];
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t f0x45_8;
            uint8_t f0x46_8;
            uint8_t _pad_0x47[1];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[88];
            uint64_t f0xa8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[57];
            uint8_t f0x39_8;
            uint8_t f0x3a_8;
            uint8_t f0x3b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c125a0_0) == 176, "");
struct s_142c125a0_32 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[32];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[16];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c125a0_32) == 116, "");

struct s_142c125a0_0;

int8_t sub_142c125a0(struct s_142c125a0_0 *a1);

#ifdef __cplusplus
}
#endif
