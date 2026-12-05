#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f66200_32 s_14001b020_1
#define s_141f66200_34 s_1409c72e0_33

struct s_141f66200_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f66200_33) == 1096, "");

void sub_141f66200(uint64_t a1);

#ifdef __cplusplus
}
#endif
