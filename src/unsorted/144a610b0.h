#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a610b0_32 s_140080cb0_32

struct s_144a610b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[36];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[24];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a610b0_0) == 81, "");

struct s_144a610b0_0;

int32_t sub_144a610b0(struct s_144a610b0_0 *a1);

#ifdef __cplusplus
}
#endif
