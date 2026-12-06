#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144584360_32 s_1404332f0_32
#define s_144584360_33 s_140014c60_34
#define s_144584360_34 s_140001830_35

struct s_144584360_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144584360_0) == 96, "");

struct s_144584360_0;

uint64_t sub_144584360(struct s_144584360_0 *a1);

#ifdef __cplusplus
}
#endif
