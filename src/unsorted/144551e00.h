#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144551e00_34 s_1400b2010_0
#define s_144551e00_33 s_14018e5b0_0
#define s_144551e00_32 s_140001440_34

struct s_144551e00_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144551e00_0) == 24, "");

struct s_144551e00_0;

extern const uint8_t g_146630d60[];

uint64_t sub_144551e00(struct s_144551e00_0 *a1);

#ifdef __cplusplus
}
#endif
