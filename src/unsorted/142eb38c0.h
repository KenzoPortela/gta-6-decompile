#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142eb38c0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint64_t f0xc_64;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[16];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142eb38c0_0) == 48, "");

struct s_142eb38c0_0;

struct s_142eb38c0_0 *sub_142eb38c0(struct s_142eb38c0_0 *a1);

#ifdef __cplusplus
}
#endif
