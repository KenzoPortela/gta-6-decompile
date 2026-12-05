#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d05e80_1 s_1400016d0_33
#define s_141d06110_1 s_1400016d0_33
#define s_141d05500_0 s_1404e9720_34
#define s_141d05500_32 s_140001440_34
#define s_141d05500_33 s_1400ca9a0_35
#define s_141d05500_35 s_140001440_34
#define s_141d06110_0 s_141d05e80_0
#define s_141d061d0_0 s_140145b90_0
#define s_141d06660_32 s_1400beae0_2

struct s_141d05500_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[176];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d05500_34) == 184, "");
struct s_141d05e80_0 {
    uint8_t _pad_0x0[168];
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[7];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
    uint16_t f0xba_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d05e80_0) == 188, "");
struct s_141d06bf0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[25];
    uint64_t f0x1d_64;
    uint8_t _pad_0x25[27];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[71];
    uint64_t f0x8f_64;
    uint8_t _pad_0x97[1];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[7];
    uint64_t f0xc0_64;
    uint16_t f0xc8_16;
    uint16_t f0xca_16;
    uint8_t _pad_0xcc[4];
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[7];
    uint64_t f0xd8_64;
    uint16_t f0xe0_16;
    uint16_t f0xe2_16;
    uint8_t _pad_0xe4[76];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[25];
    uint64_t f0x14d_64;
    uint8_t _pad_0x155[27];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[71];
    uint64_t f0x1bf_64;
    uint8_t _pad_0x1c7[1];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[16];
    uint64_t f0x1e0_64;
    uint8_t f0x1e8_8;
    uint8_t _pad_0x1e9[7];
    uint64_t f0x1f0_64;
    uint16_t f0x1f8_16;
    uint8_t _pad_0x1fa[6];
    uint8_t f0x200_8;
    uint8_t _pad_0x201[7];
    uint64_t f0x208_64;
    uint16_t f0x210_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d06bf0_0) == 530, "");
struct s_141d07a70_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint16_t f0x6c_16;
            uint8_t f0x6e_8;
            uint8_t _pad_0x6f[17];
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint8_t _pad_0x90[6];
            uint8_t f0x96_8;
            uint8_t _pad_0x97[33];
            uint8_t f0xb8_8;
            uint8_t _pad_0xb9[7];
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[4];
            uint8_t f0xd0_8;
            uint8_t _pad_0xd1[7];
            uint64_t f0xd8_64;
            uint32_t f0xe0_32;
            uint8_t _pad_0xe4[12];
            uint32_t f0xf0_32;
            uint64_t f0xf4_64;
            uint32_t f0xfc_32;
            uint16_t f0x100_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[142];
            uint64_t f0x8e_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d07a70_32) == 258, "");

struct s_1404e9720_34;
struct s_141d05e80_0;
struct s_1400016d0_33;
struct s_141d05e80_0;
struct s_1400016d0_33;
struct s_140145b90_0;
struct s_141d06bf0_0;

extern uint16_t g_149e44da2;
extern uint16_t g_149e44dc2;

int32_t sub_141d05500(struct s_141d05500_0 *a1);
void sub_141d05e80(struct s_141d05e80_0 *a1, struct s_141d05e80_1 *a2);
void sub_141d06110(struct s_141d06110_0 *a1, struct s_141d06110_1 *a2);
void sub_141d061d0(struct s_141d061d0_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_141d06270(void *a1, void *a2, uint64_t a3);
uint64_t sub_141d06660(void *a1, uint8_t a2);
void sub_141d06bf0(struct s_141d06bf0_0 *a1, void *a2, uint64_t a3);
void *sub_141d07a20(uint32_t a1);
void sub_141d07a70(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
