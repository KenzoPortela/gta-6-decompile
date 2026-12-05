#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145726a10_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[12];
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[68];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[48];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[96];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145726a10_0) == 288, "");

struct s_145726a10_0;

void sub_145726a10(struct s_145726a10_0 *a1);

#ifdef __cplusplus
}
#endif
