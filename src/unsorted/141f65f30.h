#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f65f30_32 s_14001b020_1

struct s_141f65f30_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f65f30_33) == 1096, "");
struct s_141f65f30_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f65f30_34) == 136, "");

void sub_141f65f30(void *a1);

#ifdef __cplusplus
}
#endif
