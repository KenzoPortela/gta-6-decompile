#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458b2620_1 s_144228070_33

struct s_1458b2620_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[8];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458b2620_0) == 24, "");

struct s_1458b2620_0;
struct s_144228070_33;

struct s_1458b2620_0 *sub_1458b2620(struct s_1458b2620_0 *a1, struct s_1458b2620_1 *a2);

#ifdef __cplusplus
}
#endif
