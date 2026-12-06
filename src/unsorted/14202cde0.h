#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14202cde0_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[5];
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14202cde0_16) == 42, "");

struct s_14202cde0_16;

struct s_14202cde0_16 *sub_14202cde0(void);

#ifdef __cplusplus
}
#endif
