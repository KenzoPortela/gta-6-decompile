#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141713940_1 s_1400016d0_33
#define s_141713940_0 s_1405334e0_39
#define s_141713940_32 s_140007b80_0

struct s_1417139e0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417139e0_1) == 40, "");

struct s_1405334e0_39;
struct s_1400016d0_33;
struct s_1417139e0_1;

void sub_141713940(struct s_141713940_0 *a1, struct s_141713940_1 *a2);
void sub_1417139e0(void *a1, struct s_1417139e0_1 *a2);

#ifdef __cplusplus
}
#endif
