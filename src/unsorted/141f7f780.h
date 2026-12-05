#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f7f780_0 s_1400016d0_33
#define s_141f7f780_32 s_1402c1e80_39

struct s_141f7f780_34 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[108];
    uint64_t f0x208_64;
    uint8_t _pad_0x210[68];
    uint16_t f0x254_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7f780_34) == 598, "");
#define s_141f7f780_33 class_1466cb1e0

struct s_1400016d0_33;

void sub_141f7f780(struct s_141f7f780_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
