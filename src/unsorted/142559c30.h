#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142559c30_0 s_1400016d0_33
#define s_142559c30_33 s_1405a2800_35

struct s_142559c30_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142559c30_32) == 7864, "");

struct s_1400016d0_33;

uint64_t sub_142559c30(struct s_142559c30_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
