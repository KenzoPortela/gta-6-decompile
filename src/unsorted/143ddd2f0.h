#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ddd2f0_0 s_140001440_32
#define s_143ddd2f0_32 s_140082570_33
#define s_143ddd2f0_33 s_140001440_32
#define s_143ddd2f0_35 s_140001440_34
#define s_143ddd2f0_36 s_140007210_32

struct s_143ddd2f0_34 {
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[116];
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ddd2f0_34) == 476, "");
struct s_143ddd2f0_37 {
    uint8_t _pad_0x0[1528];
    uint32_t f0x5f8_32;
    uint8_t _pad_0x5fc[1204];
    uint16_t f0xab0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ddd2f0_37) == 2738, "");

struct s_140001440_32;

void *sub_143ddd2f0(struct s_143ddd2f0_0 *a1);

#ifdef __cplusplus
}
#endif
