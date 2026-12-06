#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144465b40_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144465b40_0) == 20, "");
struct s_144465b40_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[3];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[3];
            uint32_t f0xb_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144465b40_32) == 15, "");

struct s_144465b40_0;

uint64_t sub_144465b40(struct s_144465b40_0 *a1);

#ifdef __cplusplus
}
#endif
