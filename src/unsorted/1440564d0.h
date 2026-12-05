#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440564d0_32 s_14035e180_0

struct s_1440564d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440564d0_0) == 42, "");

struct s_1440564d0_0;

void sub_1440564d0(struct s_1440564d0_0 *a1);

#ifdef __cplusplus
}
#endif
