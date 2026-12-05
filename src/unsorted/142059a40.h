#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142059a40_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142059a40_0) == 21, "");

struct s_142059a40_0;

int32_t sub_142059a40(struct s_142059a40_0 *a1);

#ifdef __cplusplus
}
#endif
