#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142026980_32 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142026980_32) == 4296, "");
struct s_142026980_33 {
    uint8_t _pad_0x0[1736];
    uint16_t f0x6c8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142026980_33) == 1738, "");

int8_t sub_142026980(uint32_t a1);

#ifdef __cplusplus
}
#endif
