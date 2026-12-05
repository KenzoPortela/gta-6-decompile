#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416b40b0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[36];
            uint64_t f0x40_64;
            uint8_t f0x48_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
            uint8_t _pad1_0xc[14];
            uint16_t f0x1a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b40b0_0) == 73, "");

struct s_1416b40b0_0;

void sub_1416b40b0(struct s_1416b40b0_0 *a1);

#ifdef __cplusplus
}
#endif
