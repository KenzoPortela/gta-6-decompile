#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144de5c80_32 s_1400016d0_33
#define s_144de5bd0_32 s_140086070_32
#define s_144de5c80_33 s_140004ce0_1
#define s_144de5c80_34 s_140004ce0_1
#define s_144de5c80_35 s_140001440_34

struct s_144de5c80_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[136];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint16_t f0xa4_16;
    uint16_t f0xa6_16;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint8_t f0xc8_8;
    uint8_t f0xc9_8;
    uint8_t f0xca_8;
    uint8_t _pad_0xcb[37];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[40];
    uint8_t f0x120_8;
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144de5c80_0) == 290, "");
struct s_144de5c80_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[204];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[8];
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint16_t f0xfc_16;
    uint8_t _pad_0xfe[2];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[17];
    uint8_t f0x121_8;
    uint8_t _pad_0x122[66];
    uint8_t f0x164_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144de5c80_1) == 357, "");

struct s_144de5c80_0;
struct s_144de5c80_1;

extern uint64_t g_1499f6f28;

void sub_144de5bd0(void);
void sub_144de5c80(struct s_144de5c80_0 *a1, struct s_144de5c80_1 *a2, uint64_t a3);
void sub_144de6020(void);

#ifdef __cplusplus
}
#endif
