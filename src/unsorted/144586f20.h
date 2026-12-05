#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144586f20_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[1032];
    uint64_t f0x488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144586f20_0) == 1168, "");

struct s_144586f20_0;

void sub_144586f20(struct s_144586f20_0 *a1, uint64_t a2, uint16_t a3, float a4);

#ifdef __cplusplus
}
#endif
