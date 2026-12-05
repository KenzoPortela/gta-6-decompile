#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141997e90_1 s_140007b80_0
#define s_141997e90_2 s_140007b80_0

struct s_141997e90_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[128];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141997e90_0) == 176, "");

struct s_141997e90_0;
struct s_140007b80_0;
struct s_140007b80_0;

uint64_t sub_141997e90(struct s_141997e90_0 *a1, struct s_141997e90_1 *a2, struct s_141997e90_2 *a3);

#ifdef __cplusplus
}
#endif
