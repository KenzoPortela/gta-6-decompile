#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14486fa90_32 s_1400019e0_34

struct s_14486fa90_0 {
    uint8_t _pad_0x0[68];
    uint64_t f0x44_64;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[20];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[104];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14486fa90_0) == 220, "");

struct s_14486fa90_0;

void sub_14486fa90(struct s_14486fa90_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
