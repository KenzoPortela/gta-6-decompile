#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453e5d50_32 s_140001440_32
#define s_144db7a60_0 s_140214df0_32

struct s_1453e5d50_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453e5d50_33) == 7864, "");
struct s_1453e5d50_34 {
    uint8_t _pad_0x0[1100];
    uint32_t f0x44c_32;
    uint8_t _pad_0x450[160];
    uint32_t f0x4f0_32;
    uint8_t _pad_0x4f4[4];
    uint64_t f0x4f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453e5d50_34) == 1280, "");

struct s_140214df0_32;

void *sub_1453e5d50(struct s_144db7a60_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
