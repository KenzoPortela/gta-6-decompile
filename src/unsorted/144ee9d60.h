#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ee9d60_1 s_1400016d0_33

struct s_144ee9d60_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ee9d60_0) == 24, "");

struct s_144ee9d60_0;
struct s_1400016d0_33;

struct s_144ee9d60_0 *sub_144ee9d60(struct s_144ee9d60_0 *a1, struct s_144ee9d60_1 *a2);

#ifdef __cplusplus
}
#endif
