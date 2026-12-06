#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141acee60_33 s_140384c90_32
#define s_141700fe0_0 s_141700f30_32
#define s_141700f30_32 s_140001440_32
#define s_141700fe0_1 s_140005030_32

struct s_141acee60_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acee60_16) == 24, "");
struct s_141acee60_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acee60_32) == 40, "");

struct s_140001440_32;
struct s_140005030_32;

void sub_141acee60(struct s_141700fe0_0 *a1, struct s_141700fe0_1 *a2, uint128_t a3);
float sub_141aceeb0(uint32_t a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
