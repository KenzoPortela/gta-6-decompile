#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d1ca20_0 s_142d19770_2

struct s_142d1ca20_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[252];
            uint32_t f0x110_32;
            uint8_t _pad_0x114[12];
            uint32_t f0x120_32;
            uint8_t _pad_0x124[140];
            uint32_t f0x1b0_32;
            uint8_t _pad_0x1b4[12];
            uint8_t f0x1c0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[291];
            uint32_t f0x123_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d1ca20_1) == 449, "");

struct s_142d19770_2;
struct s_142d1ca20_1;

void sub_142d1ca20(struct s_142d1ca20_0 *a1, struct s_142d1ca20_1 *a2);

#ifdef __cplusplus
}
#endif
