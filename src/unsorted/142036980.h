#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142036980_0 s_14076f010_0

struct s_142036980_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[42];
    uint8_t f0x46_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142036980_32) == 71, "");

struct s_14076f010_0;

void sub_142036980(struct s_142036980_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
