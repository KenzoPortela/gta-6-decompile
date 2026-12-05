#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143532e90_0 s_1400016d0_33
#define s_143532e90_33 s_1408b8bd0_35
#define s_143532e90_34 s_140082570_33
#define s_143532e90_35 s_1413753e0_32

struct s_143532e90_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143532e90_32) == 24, "");

struct s_1400016d0_33;

int8_t sub_143532e90(struct s_143532e90_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
