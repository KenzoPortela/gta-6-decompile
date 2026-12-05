#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142daffc0_0 {
    uint8_t _pad_0x0[944];
    uint32_t f0x3b0_32;
    uint8_t _pad_0x3b4[6244];
    uint32_t f0x1c18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142daffc0_0) == 7196, "");

struct s_142daffc0_0;

void sub_142daffc0(struct s_142daffc0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
