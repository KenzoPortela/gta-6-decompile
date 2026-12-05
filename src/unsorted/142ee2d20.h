#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ee2d20_1 s_1400682f0_33
#define s_142ee2d20_32 s_14005d3e0_42

struct s_142ee2d20_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[80];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee2d20_0) == 136, "");

struct s_142ee2d20_0;
struct s_1400682f0_33;

void sub_142ee2d20(struct s_142ee2d20_0 *a1, struct s_142ee2d20_1 *a2);

#ifdef __cplusplus
}
#endif
