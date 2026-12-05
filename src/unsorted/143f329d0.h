#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143f329d0_32 {
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64;
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f329d0_32) == 1072, "");

int8_t sub_143f329d0(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
