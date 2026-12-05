#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144abec70_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[76];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144abec70_0) == 104, "");

struct s_144abec70_0;

struct s_144abec70_0 *sub_144abec70(struct s_144abec70_0 *a1);

#ifdef __cplusplus
}
#endif
