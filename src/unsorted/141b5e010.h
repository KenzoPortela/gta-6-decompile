#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b5e010_1 s_1400016d0_33
#define s_141b5e010_33 s_140014c20_0

struct s_141b5e010_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b5e010_32) == 40, "");

struct s_1400016d0_33;

int32_t sub_141b5e010(void *a1, struct s_141b5e010_1 *a2);

#ifdef __cplusplus
}
#endif
