#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14375fec0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[3];
    uint8_t f0x47_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14375fec0_32) == 72, "");

void sub_14375fec0(void);

#ifdef __cplusplus
}
#endif
