#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141c27a60_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t f0x2a_8;
    uint8_t _pad_0x2b[5];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c27a60_0) == 60, "");

struct s_141c27a60_0;

struct s_141c27a60_0 *sub_141c27a60(struct s_141c27a60_0 *a1);

#ifdef __cplusplus
}
#endif
