#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141eb72d0_32 s_1411de620_33

struct s_141eb72d0_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[124];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[12];
    uint8_t f0x11c_8;
    uint8_t _pad_0x11d[19];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141eb72d0_0) == 320, "");
struct s_141eb72d0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141eb72d0_33) == 42, "");
struct s_141eb72d0_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[6];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141eb72d0_34) == 90, "");

struct s_141eb72d0_0;

void sub_141eb72d0(struct s_141eb72d0_0 *a1);

#ifdef __cplusplus
}
#endif
