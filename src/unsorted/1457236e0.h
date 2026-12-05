#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457236e0_0 s_140003fc0_0

struct s_1457236e0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[25];
    uint64_t f0x1d_64;
    uint8_t _pad_0x25[27];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457236e0_32) == 72, "");

struct s_140003fc0_0;

void sub_1457236e0(struct s_1457236e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
