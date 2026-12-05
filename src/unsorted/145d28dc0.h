#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14106b6a0_1 s_1400016d0_33

struct s_145d28dc0_0 {
    uint8_t _pad_0x0[668];
    uint32_t f0x29c_32;
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[4];
    uint64_t f0x2a8_64;
    uint8_t _pad_0x2b0[34];
    uint8_t f0x2d2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d28dc0_0) == 723, "");

struct s_1400016d0_33;
struct s_145d28dc0_0;

void sub_145d28dc0(struct s_145d28dc0_0 *a1, struct s_14106b6a0_1 *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
