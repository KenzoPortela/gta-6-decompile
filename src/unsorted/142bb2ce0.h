#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142bb2ce0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb2ce0_0) == 20, "");
struct s_142bb2ce0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb2ce0_32) == 44, "");

struct s_142bb2ce0_0;

uint64_t sub_142bb2ce0(struct s_142bb2ce0_0 *a1);

#ifdef __cplusplus
}
#endif
