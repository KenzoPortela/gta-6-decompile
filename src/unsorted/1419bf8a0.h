#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419bf8a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t f0xa_8;
            uint8_t f0xb_8;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t f0xe_8;
            uint8_t f0xf_8;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t f0x12_8;
            uint8_t f0x13_8;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[196];
            uint32_t f0xe0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bf8a0_0) == 228, "");

struct s_1419bf8a0_0;

extern const uint8_t g_1467781e9[];

void sub_1419bf8a0(struct s_1419bf8a0_0 *a1);

#ifdef __cplusplus
}
#endif
