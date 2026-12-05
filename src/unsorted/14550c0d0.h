#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14550c0d0_0 s_1401eadd0_0
#define s_14550c0d0_33 s_1401808c0_33
#define s_14550c0d0_34 s_140003340_34

struct s_14550c0d0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14550c0d0_32) == 16, "");

struct s_1401eadd0_0;

void sub_14550c0d0(struct s_14550c0d0_0 *a1);

#ifdef __cplusplus
}
#endif
