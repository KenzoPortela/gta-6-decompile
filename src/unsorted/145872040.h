#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145872040_32 s_14001b020_1
#define s_145872040_34 s_140f5f800_33

struct s_145872040_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145872040_33) == 1096, "");

void sub_145872040(void *a1);

#ifdef __cplusplus
}
#endif
