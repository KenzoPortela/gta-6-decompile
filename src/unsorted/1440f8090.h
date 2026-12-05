#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440f8100_32 s_140001440_32
#define s_1440f8100_33 s_1403e7e90_32
#define s_1440f8100_34 s_1408ce580_0
#define s_140019720_1 s_1400016d0_33

struct s_1440f8090_0 {
    uint8_t _pad_0x0[1824];
    uint32_t f0x720_32;
    uint8_t _pad_0x724[16];
    uint32_t f0x734_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f8090_0) == 1848, "");
struct s_1440f8100_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1832];
    uint8_t f0x738_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f8100_0) == 1849, "");

struct s_1400016d0_33;
struct s_1440f8090_0;
struct s_1440f8100_0;

void *sub_1440f8090(struct s_1440f8090_0 *a1, struct s_140019720_1 *a2, uint128_t a3);
void sub_1440f8100(struct s_1440f8100_0 *a1);

#ifdef __cplusplus
}
#endif
