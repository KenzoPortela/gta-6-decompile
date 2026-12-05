#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419934a0_1 s_1419934a0_0

struct s_1419934a0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[44];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419934a0_0) == 76, "");

struct s_1419934a0_0;
struct s_1419934a0_0;

void sub_141993490(struct s_1419934a0_0 *a1, struct s_1419934a0_1 *a2);
struct s_1419934a0_0 *sub_1419934a0(struct s_1419934a0_0 *a1, struct s_1419934a0_1 *a2);

#ifdef __cplusplus
}
#endif
