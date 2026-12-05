#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142f0dc90_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint16_t f0x38_16;
            uint8_t _pad_0x3a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
            uint8_t _pad1_0xc[14];
            uint16_t f0x1a_16;
            uint8_t _pad1_0x1c[12];
            uint32_t f0x28_32;
            uint8_t _pad1_0x2c[12];
            uint32_t f0x38_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f0dc90_0) == 60, "");

struct s_142f0dc90_0;

void sub_142f0dc90(struct s_142f0dc90_0 *a1);

#ifdef __cplusplus
}
#endif
