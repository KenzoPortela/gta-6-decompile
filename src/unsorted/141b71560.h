#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b71560_32 s_14001b020_1
#define s_141b71560_34 s_140f5f800_33

struct s_141b71560_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b71560_33) == 1096, "");

void sub_141b71560(void *a1);

#ifdef __cplusplus
}
#endif
