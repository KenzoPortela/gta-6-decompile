#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145945e90_2 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145945e90_2) == 97, "");

struct s_145945e90_2;

void sub_145945e90(void *a1, void *a2, struct s_145945e90_2 *a3);

#ifdef __cplusplus
}
#endif
