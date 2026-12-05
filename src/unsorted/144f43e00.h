#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f43e00_0 s_1400ba990_0
#define s_1400ba990_0 s_140005030_32

struct s_144f43e00_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[70];
    uint8_t f0x57_8;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f43e00_32) == 96, "");

struct s_140005030_32;

void *sub_144f43e00(struct s_144f43e00_0 *a1);

#ifdef __cplusplus
}
#endif
