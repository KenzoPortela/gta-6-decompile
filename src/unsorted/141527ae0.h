#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141527ae0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141527ae0_0) == 20, "");

struct s_141527ae0_0;

struct s_141527ae0_0 *sub_141527ae0(struct s_141527ae0_0 *a1);

#ifdef __cplusplus
}
#endif
