#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423be3e0_1 s_1423af770_1

struct s_1423be3e0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423be3e0_32) == 25, "");

struct s_1423af770_1;

void sub_1423be3e0(void *a1, struct s_1423be3e0_1 *a2);

#ifdef __cplusplus
}
#endif
