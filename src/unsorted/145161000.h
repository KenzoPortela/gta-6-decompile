#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145161000_34 s_1400095a0_32

struct s_145161000_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145161000_32) == 144, "");
struct s_145161000_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145161000_33) == 40, "");

#define s_144ef66b0_0 class_1463e5de0
struct class_1463e5de0;

void *sub_145161000(struct s_144ef66b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
