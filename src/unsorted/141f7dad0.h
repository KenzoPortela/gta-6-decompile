#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f7dad0_0 s_1400016d0_33
#define s_141f7dad0_32 s_140001440_34

struct s_141f7dad0_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[268];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[1416];
    uint32_t f0x770_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7dad0_33) == 1908, "");

struct s_1400016d0_33;

int32_t sub_141f7dad0(struct s_141f7dad0_0 *a1);

#ifdef __cplusplus
}
#endif
