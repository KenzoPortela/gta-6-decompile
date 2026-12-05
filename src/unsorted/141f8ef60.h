#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f8ef60_33 s_140003fc0_36
#define s_141f8ef60_34 s_140003fc0_36

struct s_141f8ef60_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f8ef60_0) == 16, "");
struct s_141f8ef60_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[256];
            uint32_t f0x118_32;
            uint32_t f0x11c_32;
            uint64_t f0x120_64;
            uint64_t f0x128_64;
            uint64_t f0x130_64;
            uint8_t _pad_0x138[4];
            uint32_t f0x13c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f8ef60_32) == 320, "");

struct s_141f8ef60_0;

int32_t sub_141f8ef60(struct s_141f8ef60_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
