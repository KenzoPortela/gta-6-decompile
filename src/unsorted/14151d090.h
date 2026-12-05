#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14151d0a0_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151d0a0_0) == 52, "");

struct s_14151d0a0_0;

void sub_14151d090(uint64_t a1, struct s_14151d0a0_0 *a2);
struct s_14151d0a0_0 *sub_14151d0a0(struct s_14151d0a0_0 *a1);

#ifdef __cplusplus
}
#endif
