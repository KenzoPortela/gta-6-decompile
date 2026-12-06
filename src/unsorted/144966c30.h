#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144966c40_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144966c40_32) == 24, "");
struct s_144966c40_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144966c40_33) == 24, "");

#define s_145a8b920_0 class_1465e25e0
struct class_1465e25e0;

uint64_t sub_144966c30(struct s_145a8b920_0 *a1, uint64_t a2, uint64_t a3);
uint64_t sub_144966c40(void *a1);

#ifdef __cplusplus
}
#endif
