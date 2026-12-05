#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145765950_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4100];
    uint64_t f0x1008_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145765950_32) == 4112, "");

void sub_145765950(uint32_t a1);

#ifdef __cplusplus
}
#endif
