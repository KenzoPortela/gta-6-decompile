#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d07f40_33 s_140001440_34

struct s_145d07f40_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d07f40_1) == 272, "");
struct s_145d07f40_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4116];
    uint64_t f0x1018_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d07f40_32) == 4128, "");
struct s_145d07f40_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d07f40_34) == 72, "");

struct s_145d07f40_1;

uint64_t class_146362760__vf19(uint64_t a1, struct s_145d07f40_1 *a2);

#ifdef __cplusplus
}
#endif
