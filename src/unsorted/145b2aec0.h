#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b2b0c0_0 s_140003fc0_0
#define s_145b2b380_0 s_145b2b0c0_0

struct s_145b2b450_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[128];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[96];
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint8_t _pad_0x118[96];
            uint64_t f0x178_64;
            uint64_t f0x180_64;
            uint8_t _pad_0x188[96];
            uint64_t f0x1e8_64;
            uint64_t f0x1f0_64;
            uint8_t _pad_0x1f8[96];
            uint64_t f0x258_64;
            uint64_t f0x260_64;
            uint8_t _pad_0x268[96];
            uint64_t f0x2c8_64;
            uint64_t f0x2d0_64;
            uint8_t _pad_0x2d8[96];
            uint64_t f0x338_64;
            uint64_t f0x340_64;
            uint8_t _pad_0x348[96];
            uint64_t f0x3a8_64;
            uint64_t f0x3b0_64;
            uint8_t _pad_0x3b8[96];
            uint64_t f0x418_64;
            uint64_t f0x420_64;
            uint8_t _pad_0x428[96];
            uint64_t f0x488_64;
            uint64_t f0x490_64;
            uint8_t _pad_0x498[96];
            uint64_t f0x4f8_64;
            uint64_t f0x500_64;
            uint8_t _pad_0x508[96];
            uint64_t f0x568_64;
            uint64_t f0x570_64;
            uint8_t _pad_0x578[96];
            uint64_t f0x5d8_64;
            uint64_t f0x5e0_64;
            uint8_t _pad_0x5e8[96];
            uint64_t f0x648_64;
            uint64_t f0x650_64;
            uint8_t _pad_0x658[96];
            uint64_t f0x6b8_64;
            uint64_t f0x6c0_64;
            uint8_t _pad_0x6c8[96];
            uint64_t f0x728_64;
            uint64_t f0x730_64;
            uint8_t _pad_0x738[96];
            uint64_t f0x798_64;
            uint64_t f0x7a0_64;
            uint8_t _pad_0x7a8[96];
            uint64_t f0x808_64;
            uint64_t f0x810_64;
            uint8_t _pad_0x818[96];
            uint64_t f0x878_64;
            uint64_t f0x880_64;
            uint8_t _pad_0x888[96];
            uint64_t f0x8e8_64;
            uint64_t f0x8f0_64;
            uint8_t _pad_0x8f8[96];
            uint64_t f0x958_64;
            uint64_t f0x960_64;
            uint8_t _pad_0x968[96];
            uint64_t f0x9c8_64;
            uint64_t f0x9d0_64;
            uint8_t _pad_0x9d8[96];
            uint64_t f0xa38_64;
            uint64_t f0xa40_64;
            uint8_t _pad_0xa48[96];
            uint64_t f0xaa8_64;
            uint64_t f0xab0_64;
            uint8_t _pad_0xab8[96];
            uint64_t f0xb18_64;
            uint64_t f0xb20_64;
            uint8_t _pad_0xb28[96];
            uint64_t f0xb88_64;
            uint64_t f0xb90_64;
            uint8_t _pad_0xb98[96];
            uint64_t f0xbf8_64;
            uint64_t f0xc00_64;
            uint8_t _pad_0xc08[96];
            uint64_t f0xc68_64;
            uint64_t f0xc70_64;
            uint8_t _pad_0xc78[96];
            uint64_t f0xcd8_64;
            uint64_t f0xce0_64;
            uint8_t _pad_0xce8[96];
            uint64_t f0xd48_64;
            uint64_t f0xd50_64;
            uint8_t _pad_0xd58[96];
            uint64_t f0xdb8_64;
            uint64_t f0xdc0_64;
            uint8_t _pad_0xdc8[96];
            uint64_t f0xe28_64;
            uint64_t f0xe30_64;
            uint8_t _pad_0xe38[96];
            uint64_t f0xe98_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b2b450_0) == 3744, "");
#define s_145b2aec0_0 class_146195668

struct class_146187b40;
struct class_146195668;
struct class_1463011f0;
struct class_1463012d0;
struct class_1463013b0;
struct class_146301460;
struct class_146301510;
struct class_146301540;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_145b2b450_0;

extern const uint8_t g_146301540[];
extern const uint8_t g_146301fe0[];

void sub_145b2b050(struct class_1463012d0 *a1);
void sub_145b2b0c0(struct s_145b2b0c0_0 *a1, void *a2);
void sub_145b2b170(struct class_1463012d0 *a1);
void sub_145b2b380(struct s_145b2b380_0 *a1, uint32_t a2);
struct s_145b2b450_0 *sub_145b2b450(struct s_145b2b450_0 *a1);

#ifdef __cplusplus
}
#endif
