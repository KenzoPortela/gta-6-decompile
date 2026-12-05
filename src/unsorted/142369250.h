#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142369250_0 s_1400016d0_33
#define s_142369250_32 s_1401d04d0_50
#define s_142369250_33 s_140082570_33
#define s_142369250_35 s_140001440_32

struct s_142369250_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142369250_34) == 212, "");

struct s_1400016d0_33;

int8_t sub_142369250(struct s_142369250_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
