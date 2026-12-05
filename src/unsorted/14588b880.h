#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14588b880_33 s_1400856c0_33
#define s_144ed5af0_0 s_1400016d0_33

struct s_14588b880_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14588b880_32) == 88, "");

struct s_1400016d0_33;

uint64_t sub_14588b880(struct s_144ed5af0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
