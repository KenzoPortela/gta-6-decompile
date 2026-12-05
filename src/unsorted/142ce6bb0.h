#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142ce6bb0_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ce6bb0_1) == 272, "");
struct s_142ce6bb0_32 {
    uint8_t _pad_0x0[4536];
    uint64_t f0x11b8_64;
    uint64_t f0x11c0_64;
    uint32_t f0x11c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ce6bb0_32) == 4556, "");

struct s_142ce6bb0_1;

void class_14635a450__vf19(uint64_t a1, struct s_142ce6bb0_1 *a2);

#ifdef __cplusplus
}
#endif
