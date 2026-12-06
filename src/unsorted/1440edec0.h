#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440edec0_32 s_140001440_32
#define s_1440edec0_34 s_1440ede80_34

struct s_1440edec0_33 {
    uint8_t _pad_0x0[4200];
    uint64_t f0x1068_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440edec0_33) == 4208, "");

uint64_t sub_1440edec0(void);

#ifdef __cplusplus
}
#endif
