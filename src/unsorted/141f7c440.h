#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f7c440_1 s_141a9ab80_34
#define s_141f7c440_32 s_140073030_34

struct s_141f7c440_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[1184];
    uint32_t f0x508_32;
    uint8_t _pad_0x50c[8];
    uint32_t f0x514_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7c440_0) == 1304, "");
struct s_141f7c440_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
            uint64_t f0x14_64;
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7c440_33) == 36, "");

struct class_1466a6a00;
struct s_141f7c440_0;

int32_t sub_141f7c440(struct s_141f7c440_0 *a1, struct class_1466a6a00 *a2);

#ifdef __cplusplus
}
#endif
