#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144bbd170_0 {
    uint8_t _pad_0x0[3344];
    uint32_t f0xd10_32;
    uint8_t _pad_0xd14[4];
    uint64_t f0xd18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bbd170_0) == 3360, "");

struct s_144bbd170_0;

void sub_144bbd170(struct s_144bbd170_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
