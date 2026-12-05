#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bb8910_0 s_141dbe360_0
#define s_145bb8660_0 s_140003fc0_0
#define s_145bb8810_0 s_145bb8660_0
#define s_145bb8730_32 s_145bb8730_16
#define s_145bb8a20_0 s_140007b80_0
#define s_145bb8a40_0 s_140181130_2

struct s_145bb8730_16 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[6];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[20];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[6];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[20];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bb8730_16) == 282, "");

struct class_1465a8b30;
struct s_140003fc0_0;
struct s_145bb8730_16;
struct s_140003fc0_0;
struct s_141dbe360_0;
struct s_140007b80_0;
struct s_140181130_2;

void sub_145bb8660(struct s_145bb8660_0 *a1, uint32_t a2);
struct s_145bb8730_16 *sub_145bb8730(void);
void sub_145bb8810(struct s_145bb8810_0 *a1, uint32_t a2);
struct s_145bb8910_0 *sub_145bb8910(struct s_145bb8910_0 *a1, uint32_t a2);
struct s_145bb8a20_0 *sub_145bb8a20(struct s_145bb8a20_0 *a1);
struct s_145bb8a40_0 *sub_145bb8a40(struct s_145bb8a40_0 *a1);

#ifdef __cplusplus
}
#endif
