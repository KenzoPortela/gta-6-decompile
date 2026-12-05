#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143401d60_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t f0xc_8;
    uint16_t f0xd_16;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143401d60_0) == 16, "");

struct s_143401d60_0;

struct s_143401d60_0 *sub_143401d60(struct s_143401d60_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
