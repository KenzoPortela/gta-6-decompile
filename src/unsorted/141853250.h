#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141853260_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[68];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[36];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141853260_0) == 121, "");

struct s_141853260_0;

void sub_141853250(uint64_t a1, struct s_141853260_0 *a2);
struct s_141853260_0 *sub_141853260(struct s_141853260_0 *a1);

#ifdef __cplusplus
}
#endif
