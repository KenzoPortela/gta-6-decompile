#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b66c30_0 s_142b66c00_0
#define s_142b66c30_32 s_140001550_32
#define s_142b66c30_34 s_140003a10_33
#define s_142b66c30_35 s_140003fc0_33
#define s_142b66c30_36 s_140003a10_33
#define s_142b66c30_37 s_141643740_34
#define s_142b66c30_38 s_141288c50_33
#define s_142b66c30_39 s_1400065c0_32
#define s_142b66c30_40 s_140158c60_2
#define s_140de9ed0_0 s_1400016d0_33

struct s_142b66c00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[746];
            uint8_t f0x30a_8;
            uint8_t _pad_0x30b[5];
            uint64_t f0x310_64;
            uint8_t _pad_0x318[8];
            uint64_t f0x320_64;
            uint64_t f0x328_64;
            uint8_t _pad_0x330[144];
            uint32_t f0x3c0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[778];
            uint16_t f0x30a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b66c00_0) == 964, "");
struct s_142b66c30_33 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[48];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b66c30_33) == 160, "");

struct s_1400016d0_33;
struct s_142b66c00_0;
struct s_142b66c00_0;

void sub_142b66c00(struct s_142b66c00_0 *a1, struct s_140de9ed0_0 *a2, uint64_t a3, uint64_t a4, uint8_t a5);
void sub_142b66c30(struct s_142b66c30_0 *a1, struct s_140de9ed0_0 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
