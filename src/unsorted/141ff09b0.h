#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ff09b0_0 s_1400016d0_33
#define s_141ff09b0_32 s_14181d390_32

struct s_141ff09b0_2 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[20];
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff09b0_2) == 109, "");

struct s_1400016d0_33;
struct s_141ff09b0_2;

int32_t sub_141ff09b0(struct s_141ff09b0_0 *a1, void *a2, struct s_141ff09b0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
