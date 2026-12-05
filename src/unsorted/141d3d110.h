#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d3d110_2 s_140014c20_0

struct s_141d3d110_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[112];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d3d110_0) == 156, "");

struct s_141d3d110_0;
struct s_140014c20_0;

void *sub_141d3d110(struct s_141d3d110_0 *a1, void *a2, struct s_141d3d110_2 *a3);

#ifdef __cplusplus
}
#endif
