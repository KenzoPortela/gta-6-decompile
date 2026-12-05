#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145e09e90_32 {
    uint8_t _pad_0x0[34];
    uint8_t f0x22_8;
    uint8_t _pad_0x23[4189];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e09e90_32) == 4232, "");

int8_t sub_145e09e90(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
