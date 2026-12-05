#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14143eff0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143eff0_0) == 16, "");

struct s_14143eff0_0;

struct s_14143eff0_0 *sub_14143eff0(struct s_14143eff0_0 *a1);

#ifdef __cplusplus
}
#endif
