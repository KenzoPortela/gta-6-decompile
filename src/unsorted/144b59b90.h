#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b59c80_1 s_1400016d0_33
#define s_144b59c80_33 s_1400016d0_33
#define s_144b5a0d0_1 s_1400016d0_33
#define s_144b5a130_1 s_1400016d0_33
#define s_144b59c80_34 s_14004cb50_0
#define s_144b59c80_35 s_140001440_32
#define s_144b59c80_36 s_14145d600_56
#define s_144b59c80_37 s_140004330_32
#define s_144b5a190_32 s_140001550_32
#define s_144b5a190_33 s_140e045a0_34
#define s_144b5a190_34 s_14000b5b0_33
#define s_144b5a190_36 s_140003a10_33
#define s_144b5a190_37 s_140003fc0_33
#define s_144b5a190_38 s_140002320_36

struct s_144b59c80_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[2180];
            uint64_t f0x898_64;
            uint8_t _pad_0x8a0[72];
            uint64_t f0x8e8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[17];
            uint8_t f0x11_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b59c80_32) == 2288, "");
struct s_144b5a500_1 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint8_t _pad_0x160[20];
    uint32_t f0x174_32;
    uint8_t _pad_0x178[28];
    uint32_t f0x194_32;
    uint8_t _pad_0x198[8];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[28];
    uint32_t f0x1c4_32;
    uint8_t _pad_0x1c8[12];
    uint64_t f0x1d4_64;
    uint8_t _pad_0x1dc[20];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[16];
    uint64_t f0x208_64;
    uint8_t _pad_0x210[16];
    uint32_t f0x220_32;
    uint32_t f0x224_32;
    uint8_t _pad_0x228[16];
    uint32_t f0x238_32;
    uint8_t _pad_0x23c[20];
    uint32_t f0x250_32;
    uint8_t _pad_0x254[84];
    uint32_t f0x2a8_32;
    uint8_t _pad_0x2ac[24];
    uint32_t f0x2c4_32;
    uint8_t _pad_0x2c8[28];
    uint32_t f0x2e4_32;
    uint8_t _pad_0x2e8[28];
    uint32_t f0x304_32;
    uint8_t _pad_0x308[24];
    uint8_t f0x320_8;
    uint8_t _pad_0x321[23];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[20];
    uint8_t f0x350_8;
    uint8_t _pad_0x351[23];
    uint8_t f0x368_8;
    uint8_t _pad_0x369[23];
    uint8_t f0x380_8;
    uint8_t _pad_0x381[23];
    uint16_t f0x398_16;
    uint8_t _pad_0x39a[26];
    uint32_t f0x3b4_32;
    uint8_t _pad_0x3b8[8];
    uint64_t f0x3c0_64;
    uint32_t f0x3c8_32;
    uint32_t f0x3cc_32;
    uint8_t _pad_0x3d0[144];
    uint8_t f0x460_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b5a500_1) == 1121, "");
#define s_144b59c30_0 class_1463ca1c0
#define s_144b59c80_0 class_1463ca1c0
#define s_144b5a060_0 class_1463ca1c0
#define s_144b5a0a0_0 class_1463ca1c0
#define s_144b5a130_0 class_1463ca1c0
#define s_144b5a190_0 class_1463ca1c0
#define s_144b59b90_32 class_146628a10
#define s_144b59fa0_32 class_146628a10
#define s_144b5a190_35 class_146628a10
#define s_144b59c70_0 class_1466dbe20

struct class_1466dbe20;
#define s_144b59c80_0 class_1463ca1c0
struct class_1463ca1c0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_144b59c30(struct class_1466dbe20 *a1);
void sub_144b59c70(struct class_1466dbe20 *a1);
void sub_144b59c80(struct s_144b59c80_0 *a1, struct s_144b59c80_1 *a2);
void sub_144b59fa0(struct class_1466dbe20 *a1);
void sub_144b5a060(struct class_1466dbe20 *a1);
void sub_144b5a0a0(struct class_1466dbe20 *a1);
int32_t sub_144b5a0d0(struct class_1466dbe20 *a1, struct s_144b5a0d0_1 *a2);
void sub_144b5a130(struct class_1466dbe20 *a1, struct s_144b5a130_1 *a2);
void sub_144b5a190(struct class_1466dbe20 *a1, uint32_t a2);
int8_t sub_144b5a380(struct class_1466dbe20 *a1);
int8_t sub_144b5a3b0(void *a1, float a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
