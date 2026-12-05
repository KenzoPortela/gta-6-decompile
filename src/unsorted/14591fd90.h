#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14591fe90_33 s_1416cbe00_0
#define s_145920250_33 s_1416cbe00_0
#define s_1459202d0_33 s_1416cbe00_0
#define s_145920350_0 s_1427ad850_0
#define s_14591fe90_32 s_14003afa0_32
#define s_14591ffc0_33 s_140006c10_32
#define s_14591ffc0_34 s_140006c10_32
#define s_145920250_32 s_14003afa0_32
#define s_1459202d0_32 s_14003afa0_32
#define s_145920350_32 s_140001550_32
#define s_145920350_33 s_140003fc0_33
#define s_145920350_34 s_140003a10_33
#define s_1427ad850_0 s_140003fc0_0

struct s_14591ffc0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[44];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[44];
    uint16_t f0x98_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14591ffc0_32) == 154, "");
struct s_1459201c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[8];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[8];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459201c0_0) == 152, "");
struct s_145920530_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[16];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[16];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[16];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[16];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[16];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[16];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[16];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[16];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[16];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[16];
    uint64_t f0x1b8_64;
    uint8_t _pad_0x1c0[16];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[16];
    uint64_t f0x1e8_64;
    uint8_t _pad_0x1f0[16];
    uint64_t f0x200_64;
    uint8_t _pad_0x208[16];
    uint64_t f0x218_64;
    uint8_t _pad_0x220[16];
    uint64_t f0x230_64;
    uint8_t _pad_0x238[16];
    uint64_t f0x248_64;
    uint8_t _pad_0x250[16];
    uint64_t f0x260_64;
    uint8_t _pad_0x268[16];
    uint64_t f0x278_64;
    uint8_t _pad_0x280[16];
    uint64_t f0x290_64;
    uint8_t _pad_0x298[16];
    uint64_t f0x2a8_64;
    uint8_t _pad_0x2b0[16];
    uint64_t f0x2c0_64;
    uint8_t _pad_0x2c8[16];
    uint64_t f0x2d8_64;
    uint8_t _pad_0x2e0[16];
    uint64_t f0x2f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145920530_32) == 760, "");

struct s_1459201c0_0;
struct s_140003fc0_0;

void sub_14591fd90(uint32_t a1);
void sub_14591fdd0(void);
uint128_t sub_14591fe00(void);
uint128_t sub_14591fe70(void);
void sub_14591fe90(void);
void sub_14591ff10(void);
void sub_14591ffc0(void);
struct s_1459201c0_0 *sub_1459201c0(struct s_1459201c0_0 *a1);
void sub_145920250(void);
void sub_1459202d0(void);
void sub_145920350(struct s_145920350_0 *a1, uint32_t a2);
int32_t sub_145920530(void);

#ifdef __cplusplus
}
#endif
