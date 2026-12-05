#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142878860_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[22];
            uint64_t f0x16_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142878860_0) == 30, "");

struct s_142878860_0;

struct s_142878860_0 *sub_142878860(struct s_142878860_0 *a1);

#ifdef __cplusplus
}
#endif
