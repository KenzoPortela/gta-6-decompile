#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144ae1940_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t f0x10_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ae1940_0) == 17, "");

struct s_144ae1940_0;

void sub_144ae1930(struct s_144ae1940_0 *a1);
struct s_144ae1940_0 *sub_144ae1940(struct s_144ae1940_0 *a1);

#ifdef __cplusplus
}
#endif
