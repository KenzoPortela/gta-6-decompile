#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144be8f80_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be8f80_32) == 88, "");
struct s_144be8f80_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[68];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be8f80_33) == 96, "");

int32_t sub_144be8f80(void *a1);

#ifdef __cplusplus
}
#endif
