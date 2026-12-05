#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432ed900_1 s_1400016d0_33

struct s_1432ed900_32 {
    uint8_t _pad_0x0[3336];
    uint64_t f0xd08_64;
    uint32_t f0xd10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432ed900_32) == 3348, "");

struct s_1400016d0_33;

uint64_t sub_1432ed900(uint32_t a1, struct s_1432ed900_1 *a2);

#ifdef __cplusplus
}
#endif
