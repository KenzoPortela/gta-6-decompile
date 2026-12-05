#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145436b30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint64_t f0x90_64;
            uint8_t _pad_0x98[3600];
            uint32_t f0xea8_32;
            uint32_t f0xeac_32;
            uint64_t f0xeb0_64;
            uint8_t _pad_0xeb8[192];
            uint64_t f0xf78_64;
            uint8_t _pad_0xf80[32];
            uint32_t f0xfa0_32;
            uint32_t f0xfa4_32;
            uint64_t f0xfa8_64;
            uint8_t _pad_0xfb0[832];
            uint64_t f0x12f0_64;
            uint32_t f0x12f8_32;
            uint8_t _pad_0x12fc[4];
            uint32_t f0x1300_32;
            uint8_t _pad_0x1304[4];
            uint32_t f0x1308_32;
            uint32_t f0x130c_32;
            uint64_t f0x1310_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[148];
            uint32_t f0x94_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145436b30_0) == 4888, "");
struct s_145436b30_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145436b30_32) == 24, "");

struct s_145436b30_0;

void sub_145436b30(struct s_145436b30_0 *a1);

#ifdef __cplusplus
}
#endif
