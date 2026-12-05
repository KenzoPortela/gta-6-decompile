#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143df3410_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[120];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df3410_32) == 164, "");

extern const uint8_t g_146551200[];

uint64_t sub_143df3410(void *a1);

#ifdef __cplusplus
}
#endif
