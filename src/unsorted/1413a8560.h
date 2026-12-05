#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413a8620_0 s_14005a470_0
#define s_1413a8620_32 s_14005a760_32
#define s_1413a8620_33 s_1401ce460_34
#define s_1413a8620_34 s_14005a760_32
#define s_1413a8620_35 s_14005a760_32
#define s_1413a8620_36 s_14005a760_32

struct s_1413a8560_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[15];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a8560_0) == 81, "");
struct s_1413a8560_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[132];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[16];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[8];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[24];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[16];
    uint64_t f0x148_64;
    uint8_t _pad_0x150[12];
    uint64_t f0x15c_64;
    uint32_t f0x164_32;
    uint8_t _pad_0x168[120];
    uint8_t f0x1e0_8;
    uint8_t _pad_0x1e1[7];
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
    uint64_t f0x1f8_64;
    uint64_t f0x200_64;
    uint64_t f0x208_64;
    uint64_t f0x210_64;
    uint8_t _pad_0x218[24];
    uint64_t f0x230_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a8560_32) == 568, "");
struct s_1413a8620_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a8620_2) == 16, "");

struct s_1413a8560_0;
struct s_14005a470_0;
struct s_1413a8620_2;

extern uint16_t g_147c821c2;
extern uint16_t g_147c821d6;
extern uint16_t g_147c82226;
extern uint16_t g_147c82228;
extern uint16_t g_147c8222a;
extern uint16_t g_147c8222c;
extern uint16_t g_147c8222e;

void sub_1413a8560(struct s_1413a8560_0 *a1, void *a2, uint32_t a3);
void sub_1413a8620(struct s_1413a8620_0 *a1, void *a2, struct s_1413a8620_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
