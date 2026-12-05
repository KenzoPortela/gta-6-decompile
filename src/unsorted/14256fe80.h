#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14256fe80_34 s_14013fff0_0
#define s_14256fe80_32 s_140001550_32
#define s_14256fe80_36 s_1400152e0_32
#define s_14256fe80_38 s_1400152e0_32

struct s_14256fe80_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256fe80_0) == 88, "");
struct s_14256fe80_33 {
    uint8_t _pad_0x0[4072];
    uint64_t f0xfe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256fe80_33) == 4080, "");
struct s_14256fe80_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[80];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[23];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256fe80_35) == 244, "");
struct s_14256fe80_37 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256fe80_37) == 136, "");

struct s_14256fe80_0;

void sub_14256fe80(struct s_14256fe80_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
