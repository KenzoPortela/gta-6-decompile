#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d8e2f0_0 s_144980910_0

struct s_144d8e2f0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[64];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[80];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d8e2f0_32) == 224, "");

struct s_144980910_0;

void sub_144d8e2f0(struct s_144d8e2f0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
