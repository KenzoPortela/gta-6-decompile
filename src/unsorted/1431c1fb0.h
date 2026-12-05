#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1431c1fb0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c1fb0_1) == 16, "");
struct s_1431c1fb0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c1fb0_32) == 32, "");

struct s_1431c1fb0_1;

void sub_1431c1fb0(uint64_t a1, struct s_1431c1fb0_1 *a2);

#ifdef __cplusplus
}
#endif
