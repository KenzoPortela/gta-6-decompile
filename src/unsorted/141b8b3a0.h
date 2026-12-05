#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b8b3a0_0 s_1400095e0_32
#define s_141b8b3a0_2 s_140300b20_1

struct s_141b8b3a0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b8b3a0_32) == 32, "");

struct s_1400095e0_32;
struct s_140300b20_1;

int8_t sub_141b8b3a0(struct s_141b8b3a0_0 *a1, void *a2, struct s_141b8b3a0_2 *a3);

#ifdef __cplusplus
}
#endif
