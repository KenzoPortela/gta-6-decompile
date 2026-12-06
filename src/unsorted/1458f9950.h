#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458f9ac0_0 s_140337170_32
#define s_1458f9950_1 s_14035ca10_32
#define s_1458f9950_32 s_14035ca10_32
#define s_1458f9b30_32 s_14035ca10_32
#define s_1458f9ee0_34 s_14035ca10_32
#define s_1458f9cb0_0 s_14108eb40_0
#define s_1458f9950_0 s_14108ec20_1
#define s_1458f9b30_0 s_14108ec20_1
#define s_1458f9ce0_32 s_14108ec20_1
#define s_1458f9ee0_1 s_14108ec20_1
#define s_1458f9b30_33 s_141c10e20_0
#define s_1458f9da0_0 s_141c10e20_0
#define s_1458f9ee0_0 s_141c10e20_0
#define s_1458f9c10_16 s_140079d80_33
#define s_1458f9c10_32 s_140a2a660_33
#define s_1458f9c50_0 s_140006c10_32
#define s_1458f9ee0_32 s_1401bd830_32
#define s_1458f9ee0_33 s_140102430_32
#define s_1458f9ee0_35 s_1400e0280_47
#define s_1458fa260_0 s_1458fa080_0

struct s_1458f9ce0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f9ce0_1) == 16, "");
struct s_1458fa080_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[32];
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[16];
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[8];
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint16_t f0xa0_16;
            uint8_t _pad_0xa2[94];
            uint64_t f0x100_64;
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint8_t _pad_0x110[4];
            uint8_t f0x114_8;
            uint8_t _pad_0x115[3];
            uint32_t f0x118_32;
            uint8_t f0x11c_8;
            uint8_t _pad_0x11d[3];
            uint32_t f0x120_32;
            uint8_t f0x124_8;
            uint8_t _pad_0x125[3];
            uint32_t f0x128_32;
            uint8_t f0x12c_8;
            uint8_t _pad_0x12d[3];
            uint32_t f0x130_32;
            uint8_t f0x134_8;
            uint8_t _pad_0x135[3];
            uint32_t f0x138_32;
            uint8_t f0x13c_8;
            uint8_t _pad_0x13d[3];
            uint32_t f0x140_32;
            uint8_t f0x144_8;
            uint8_t _pad_0x145[3];
            uint32_t f0x148_32;
            uint8_t f0x14c_8;
            uint8_t _pad_0x14d[3];
            uint32_t f0x150_32;
            uint8_t f0x154_8;
            uint8_t _pad_0x155[3];
            uint32_t f0x158_32;
            uint8_t f0x15c_8;
            uint8_t _pad_0x15d[3];
            uint8_t f0x160_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[268];
            uint64_t f0x10c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458fa080_0) == 353, "");

struct s_14108ec20_1;
struct s_14035ca10_32;
struct s_140337170_32;
struct s_14108ec20_1;
struct s_140006c10_32;
struct s_14108eb40_0;
struct s_1458f9ce0_1;
struct s_141c10e20_0;
struct s_141c10e20_0;
struct s_14108ec20_1;
struct s_1458fa080_0;
struct s_1458fa080_0;

void sub_1458f9950(struct s_1458f9950_0 *a1, struct s_1458f9950_1 *a2);
void sub_1458f9ac0(struct s_1458f9ac0_0 *a1, void *a2, uint8_t a3);
void sub_1458f9b30(struct s_1458f9b30_0 *a1);
void sub_1458f9c10(void *a1);
void sub_1458f9c50(struct s_1458f9c50_0 *a1);
void sub_1458f9cb0(struct s_1458f9cb0_0 *a1);
void sub_1458f9ce0(void *a1, struct s_1458f9ce0_1 *a2);
struct s_1458f9da0_0 *sub_1458f9da0(struct s_1458f9da0_0 *a1);
void sub_1458f9ee0(struct s_1458f9ee0_0 *a1, struct s_1458f9ee0_1 *a2);
struct s_1458fa080_0 *sub_1458fa080(struct s_1458fa080_0 *a1, void *a2);
void sub_1458fa260(struct s_1458fa260_0 *a1);

#ifdef __cplusplus
}
#endif
