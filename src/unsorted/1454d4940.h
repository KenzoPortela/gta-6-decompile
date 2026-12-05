#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1454d4940_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454d4940_32) == 64, "");

extern uint8_t g_1477ae4d4[];

void sub_1454d4940(uint64_t a1);

#ifdef __cplusplus
}
#endif
