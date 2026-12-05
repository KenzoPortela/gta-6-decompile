#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f54fe0_0 s_1400016d0_33
#define s_144f54fe0_33 s_14006e770_32

struct s_144f54fe0_32 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[11];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f54fe0_32) == 40, "");

struct s_1400016d0_33;

int32_t sub_144f54fe0(struct s_144f54fe0_0 *a1);

#ifdef __cplusplus
}
#endif
