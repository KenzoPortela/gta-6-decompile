#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fd5c10_0 s_1400016d0_33
#define s_142fd5c10_33 s_1426e8d50_35
#define s_142fd5c10_34 s_1400b87b0_33

struct s_142fd5c10_32 {
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd5c10_32) == 768, "");

struct s_1400016d0_33;

uint64_t sub_142fd5c10(struct s_142fd5c10_0 *a1);

#ifdef __cplusplus
}
#endif
