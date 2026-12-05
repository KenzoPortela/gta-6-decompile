#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bee080_32 s_1400016d0_33
#define s_145bee410_0 s_1400ff690_0
#define s_145bee080_33 s_140d0dc50_0
#define s_145bee080_34 s_1415b49d0_1
#define s_145bee080_35 s_14059fc70_1
#define s_145bee080_36 s_14003d350_38
#define s_145bee080_37 s_1400019e0_34
#define s_145bee080_38 s_14013ffb0_0
#define s_145bee080_39 s_143c25270_33
#define s_145bee080_40 s_142ffbfa0_34
#define s_145bee410_1 s_144556910_0

struct s_145bee080_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[40];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bee080_1) == 100, "");
struct s_145bee630_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[76];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[52];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[20];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64;
    uint8_t f0x128_8;
    uint8_t _pad_0x129[23];
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint64_t f0x158_64;
    uint8_t f0x160_8;
    uint8_t _pad_0x161[23];
    uint64_t f0x178_64;
    uint64_t f0x180_64;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint64_t f0x190_64;
    uint8_t f0x198_8;
    uint8_t _pad_0x199[7];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[8];
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[8];
    uint8_t f0x1c0_8;
    uint8_t _pad_0x1c1[3];
    uint32_t f0x1c4_32;
    uint8_t _pad_0x1c8[24];
    uint8_t f0x1e0_8;
    uint8_t _pad_0x1e1[3];
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[68];
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bee630_0) == 564, "");
struct s_145bee630_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[76];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[3];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bee630_1) == 96, "");

struct s_145bee080_1;
struct s_1400ff690_0;
struct s_144556910_0;
struct s_145bee630_0;
struct s_145bee630_1;

int32_t sub_145bee080(struct s_145bee410_1 *a1, struct s_145bee080_1 *a2);
int8_t sub_145bee410(struct s_145bee410_0 *a1, struct s_145bee410_1 *a2, uint8_t a3);
int8_t sub_145bee610(void *a1, uint32_t a2);
struct s_145bee630_0 *sub_145bee630(struct s_145bee630_0 *a1, struct s_145bee630_1 *a2);

#ifdef __cplusplus
}
#endif
