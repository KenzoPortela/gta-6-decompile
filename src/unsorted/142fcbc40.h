#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142fcbc40_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[744];
    uint64_t f0x2f0_64;
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fcbc40_0) == 768, "");

struct s_142fcbc40_0;

int8_t sub_142fcbc40(struct s_142fcbc40_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
