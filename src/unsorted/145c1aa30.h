#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c1ab20_16 s_1428e24c0_0
#define s_145c1ab20_32 s_1428e24c0_0
#define s_145c1ab20_33 s_1428e24c0_0

struct s_145c1aa30_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1032];
    uint8_t f0x420_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c1aa30_32) == 1057, "");

void sub_145c1aa30(uint32_t a1);
void sub_145c1ab20(uint32_t a1);

#ifdef __cplusplus
}
#endif
