#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c2d040_33 s_1403dee50_32
#define s_144c2d830_1 s_140658860_33
#define s_144c2d040_34 s_140007210_32
#define s_144c2d040_36 s_140001440_32
#define s_144c2d040_37 s_1406580c0_33
#define s_144c2d040_38 s_1406580c0_33
#define s_144c2d7d0_32 s_1432a0b30_36
#define s_144c2d830_2 s_140103c40_33
#define s_144c2d830_3 s_1400247d0_1
#define s_144c2d830_32 s_1400095a0_32
#define s_144c2d830_35 s_140066dc0_40

struct s_144c2d040_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c2d040_35) == 81, "");
struct s_144c2d7d0_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c2d7d0_0) == 160, "");
struct s_144c2d830_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c2d830_33) == 16, "");
struct s_144c2d830_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c2d830_34) == 40, "");
#define s_144c2d040_32 class_14670ab60

struct s_144c2d7d0_0;
struct s_140658860_33;
struct s_140103c40_33;
struct s_1400247d0_1;

void sub_144c2d040(void *a1);
void *sub_144c2d7d0(struct s_144c2d7d0_0 *a1);
void sub_144c2d830(void *a1, struct s_144c2d830_1 *a2, struct s_144c2d830_2 *a3, struct s_144c2d830_3 *a4);

#ifdef __cplusplus
}
#endif
