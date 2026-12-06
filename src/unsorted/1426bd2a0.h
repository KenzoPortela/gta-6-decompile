#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426bd2a0_32 s_1400016d0_33
#define s_1426bd2a0_33 s_140050480_35
#define s_1426bd2a0_34 s_140069d60_32
#define s_1426bd2a0_35 s_14067bf30_34

struct s_1426bd2a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426bd2a0_0) == 18, "");

struct s_1426bd2a0_0;

uint64_t sub_1426bd2a0(struct s_1426bd2a0_0 *a1);

#ifdef __cplusplus
}
#endif
