#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1457e6660_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[348];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[344];
    uint64_t f0x2c0_64;
    uint8_t f0x2c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457e6660_0) == 713, "");

struct s_1457e6660_0;

void sub_1457e6650(uint64_t a1, struct s_1457e6660_0 *a2);
struct s_1457e6660_0 *sub_1457e6660(struct s_1457e6660_0 *a1);

#ifdef __cplusplus
}
#endif
