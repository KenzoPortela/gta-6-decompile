#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14245c490_0 {
    uint8_t _pad_0x0[756];
    uint32_t f0x2f4_32;
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14245c490_0) == 768, "");

struct s_14245c490_0;

void sub_14245c490(struct s_14245c490_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
