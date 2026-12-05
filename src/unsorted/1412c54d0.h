#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412c54d0_0 s_1400016d0_33
#define s_1412c5540_32 s_140007210_32

struct s_1412c54d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[160];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c54d0_32) == 180, "");

struct s_1400016d0_33;

struct s_1412c54d0_0 *sub_1412c54d0(struct s_1412c54d0_0 *a1);
uint64_t sub_1412c5510(uint64_t a1, uint32_t a2);
uint64_t sub_1412c5540(uint64_t a1);

#ifdef __cplusplus
}
#endif
