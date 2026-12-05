#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142138810_32 s_1402772f0_35
#define s_142138810_35 s_140006000_32

struct s_142138810_33 {
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142138810_33) == 672, "");
struct s_142138810_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142138810_34) == 16, "");

int8_t sub_142138810(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
