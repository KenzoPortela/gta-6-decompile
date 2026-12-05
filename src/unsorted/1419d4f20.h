#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419d4f20_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[28];
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419d4f20_0) == 62, "");

struct s_1419d4f20_0;

void sub_1419d4f20(struct s_1419d4f20_0 *a1);

#ifdef __cplusplus
}
#endif
