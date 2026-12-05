#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453fb810_33 s_140001440_34

struct s_1453fb810_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453fb810_0) == 56, "");
struct s_1453fb810_32 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[20];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453fb810_32) == 184, "");

struct s_1453fb810_0;

void sub_1453fb810(struct s_1453fb810_0 *a1);

#ifdef __cplusplus
}
#endif
