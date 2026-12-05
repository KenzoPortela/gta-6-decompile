#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142a817d0_1 {
    uint8_t _pad_0x0[4904];
    uint64_t f0x1328_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a817d0_1) == 4912, "");
struct s_142a817d0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[172];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a817d0_32) == 200, "");

struct s_142a817d0_1;

void sub_142a817d0(uint64_t a1, struct s_142a817d0_1 *a2);

#ifdef __cplusplus
}
#endif
