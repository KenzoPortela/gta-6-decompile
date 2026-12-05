#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141e3cdd0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[200];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[836];
    uint8_t f0x43c_8;
    uint8_t f0x43d_8;
    uint8_t f0x43e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e3cdd0_0) == 1087, "");

struct s_141e3cdd0_0;

void *sub_141e3cdd0(struct s_141e3cdd0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
