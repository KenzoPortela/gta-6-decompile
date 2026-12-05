#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b221c0_0 s_1400262f0_0
#define s_141b22390_1 s_141b22390_0

struct s_141b22390_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b22390_0) == 40, "");

struct s_1400262f0_0;
struct s_141b22390_0;
struct s_141b22390_0;

void sub_141b221c0(struct s_141b221c0_0 *a1, uint32_t a2);
struct s_141b22390_0 *sub_141b22390(struct s_141b22390_0 *a1, struct s_141b22390_1 *a2);

#ifdef __cplusplus
}
#endif
