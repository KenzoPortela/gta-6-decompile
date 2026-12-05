#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143313c40_1 s_140003730_35
#define s_143313c40_32 s_140001440_34

struct s_143313c40_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[23];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143313c40_0) == 44, "");

struct s_143313c40_0;
struct s_140003730_35;

void sub_143313c40(struct s_143313c40_0 *a1, struct s_143313c40_1 *a2);

#ifdef __cplusplus
}
#endif
