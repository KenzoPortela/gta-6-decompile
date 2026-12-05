#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142ba89d0_0 {
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba89d0_0) == 496, "");
struct s_142ba89d0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba89d0_32) == 32, "");

struct s_142ba89d0_0;

void sub_142ba89d0(struct s_142ba89d0_0 *a1);

#ifdef __cplusplus
}
#endif
