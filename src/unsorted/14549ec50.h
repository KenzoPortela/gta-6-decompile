#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14549ec50_32 s_140005030_32
#define s_14549ec50_33 s_140006c10_32
#define s_14549ec50_35 s_1400065c0_32
#define s_14549ec50_36 s_1400065c0_32
#define s_14549ec50_37 s_1400065c0_32
#define s_144e9fbf0_0 s_1407e9e30_0

struct s_14549ec50_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[80];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14549ec50_34) == 232, "");

struct s_1407e9e30_0;

void sub_14549ec50(struct s_144e9fbf0_0 *a1);

#ifdef __cplusplus
}
#endif
