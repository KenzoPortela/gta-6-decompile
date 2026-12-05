#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141743ca0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141743ca0_0) == 40, "");

struct s_141743ca0_0;

void sub_141743c90(uint64_t a1, struct s_141743ca0_0 *a2);
struct s_141743ca0_0 *sub_141743ca0(struct s_141743ca0_0 *a1);

#ifdef __cplusplus
}
#endif
