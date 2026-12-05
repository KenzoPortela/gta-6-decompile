#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1425abee0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[193];
    uint8_t f0xf1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425abee0_0) == 242, "");

struct s_1425abee0_0;

int32_t sub_1425abee0(struct s_1425abee0_0 *a1, uint16_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
