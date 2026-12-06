#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144476870_0 s_1400f8e20_33
#define s_144476870_32 s_140001550_32
#define s_144476870_33 s_140003a10_33
#define s_144476870_35 s_140213100_33
#define s_144476870_36 s_1444758d0_36
#define s_144476870_37 s_1444758d0_36
#define s_144476870_38 s_140003a10_33
#define s_144476870_39 s_140003a10_33
#define s_144476870_40 s_140003a10_33

struct s_144476870_16 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144476870_16) == 4544, "");
struct s_144476870_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4520];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144476870_34) == 4544, "");

struct s_1400f8e20_33;

void sub_144476870(struct s_144476870_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
