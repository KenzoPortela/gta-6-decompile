#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428408d0_0 s_1400016d0_33
#define s_1428408d0_32 s_140082570_33
#define s_1428408d0_34 s_14012d160_32

struct s_1428408d0_33 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428408d0_33) == 304, "");

struct s_1400016d0_33;

uint64_t sub_1428408d0(struct s_1428408d0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
