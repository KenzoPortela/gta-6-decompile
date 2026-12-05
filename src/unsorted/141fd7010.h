#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd7010_0 s_1400ca9a0_35

struct s_141fd7010_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd7010_1) == 48, "");

struct s_1400ca9a0_35;
struct s_141fd7010_1;

void sub_141fd7010(struct s_141fd7010_0 *a1, struct s_141fd7010_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
