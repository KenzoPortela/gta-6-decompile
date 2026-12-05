#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440ede80_32 s_140001440_32

struct s_1440ede80_33 {
    uint8_t _pad_0x0[4200];
    uint64_t f0x1068_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440ede80_33) == 4208, "");
struct s_1440ede80_34 {
    uint8_t _pad_0x0[1741];
    uint8_t f0x6cd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440ede80_34) == 1742, "");

void sub_1440ede80(void);

#ifdef __cplusplus
}
#endif
