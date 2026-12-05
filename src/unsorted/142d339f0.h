#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d339f0_1 s_1400016d0_33
#define s_142d339f0_33 s_1400b3230_40

struct s_142d339f0_32 {
    uint8_t _pad_0x0[10120];
    uint64_t f0x2788_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d339f0_32) == 10128, "");

struct s_1400016d0_33;

int32_t sub_142d339f0(uint64_t a1, struct s_142d339f0_1 *a2);

#ifdef __cplusplus
}
#endif
