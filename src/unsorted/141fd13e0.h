#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd13e0_0 s_1402a1a50_0
#define s_141fd13e0_1 s_140212470_32
#define s_141fd13e0_32 s_14002eb40_36

struct s_141fd13e0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[792];
    uint64_t f0x348_64;
    uint8_t _pad_0x350[17];
    uint8_t f0x361_8;
    uint8_t _pad_0x362[3687];
    uint8_t f0x11c9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd13e0_2) == 4554, "");
struct s_141fd13e0_3 {
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t _pad_0x16[10];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[10];
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd13e0_3) == 52, "");

struct class_1463445a0;
struct s_140212470_32;
struct s_141fd13e0_2;
struct s_141fd13e0_3;

void sub_141fd13e0(struct class_1463445a0 *a1, struct s_141fd13e0_1 *a2, struct s_141fd13e0_2 *a3, struct s_141fd13e0_3 *a4);

#ifdef __cplusplus
}
#endif
