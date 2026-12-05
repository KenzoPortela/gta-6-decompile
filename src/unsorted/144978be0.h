#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144978be0_33 s_14019e7f0_33

struct s_144978be0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144978be0_32) == 52, "");

uint64_t sub_144978be0(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
