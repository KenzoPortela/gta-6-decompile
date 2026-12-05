#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d12610_0 s_1400016d0_33
#define s_143d12880_0 s_1400016d0_33
#define s_143d12880_33 s_1400016d0_33
#define s_143d13430_0 s_1400016d0_33
#define s_143d13430_33 s_1400016d0_33
#define s_143d131d0_0 s_14003e7a0_42
#define s_143d12a40_32 s_14190ed70_32
#define s_143d12710_0 s_141a01310_0
#define s_143d12710_1 s_141a01310_0
#define s_143d12880_34 s_141a01310_0
#define s_143d12880_35 s_141a01310_0
#define s_143d12680_1 s_140152900_33
#define s_143d12710_33 s_143d12710_32
#define s_143d12710_34 s_140001440_32
#define s_143d127f0_32 s_1412c54d0_32
#define s_143d127f0_33 s_140007210_32
#define s_143d12880_32 s_1404d4da0_42
#define s_143d12880_36 s_14006d3e0_33
#define s_143d12880_38 s_140291880_0
#define s_143d12880_39 s_143d12880_37
#define s_143d12cb0_0 s_140231120_104
#define s_143d12cc0_32 s_140001440_32
#define s_143d12d10_0 s_1410be730_0
#define s_143d12d80_0 s_143d12d10_0
#define s_143d12d80_1 s_1400056a0_0
#define s_143d131d0_1 s_140003fc0_0
#define s_143d132e0_0 s_1401457e0_35
#define s_143d132e0_32 s_140001440_32
#define s_143d132e0_34 s_140001440_32
#define s_143d132e0_36 s_140001440_32
#define s_143d132e0_37 s_140001440_32
#define s_143d132e0_38 s_140001440_32
#define s_143d132e0_39 s_140001440_32
#define s_143d13430_32 s_140007210_32
#define s_1406ca320_0 s_1400016d0_33

struct s_143d12680_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d12680_0) == 41, "");
struct s_143d12710_32 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[40];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d12710_32) == 216, "");
struct s_143d12880_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d12880_37) == 48, "");
struct s_143d12a40_0 {
    uint8_t _pad_0x0[544];
    uint32_t f0x220_32;
    uint32_t f0x224_32;
    uint64_t f0x228_64;
    uint8_t _pad_0x230[148];
    uint8_t f0x2c4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d12a40_0) == 709, "");
struct s_143d12cc0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d12cc0_33) == 48, "");
struct s_143d132e0_1 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d132e0_1) == 217, "");
struct s_143d132e0_33 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d132e0_33) == 216, "");
struct s_143d132e0_35 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d132e0_35) == 216, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_143d12680_0;
struct s_140152900_33;
struct s_141a01310_0;
struct s_141a01310_0;
struct s_1400016d0_33;
struct s_143d12a40_0;
struct s_140231120_104;
struct s_1410be730_0;
struct s_1410be730_0;
struct s_1400056a0_0;
struct s_14003e7a0_42;
struct s_140003fc0_0;
struct s_1401457e0_35;
struct s_143d132e0_1;
struct s_1400016d0_33;

void sub_143d12610(struct s_143d12610_0 *a1, struct s_143d12680_1 *a2);
void sub_143d12680(struct s_143d12680_0 *a1, struct s_143d12680_1 *a2);
int8_t sub_143d12710(struct s_143d12710_0 *a1, struct s_143d12710_1 *a2);
void sub_143d127f0(uint32_t a1, uint32_t a2);
__regs_t sub_143d12880(struct s_143d12880_0 *a1, uint32_t a2);
void sub_143d12a40(struct s_143d12a40_0 *a1, struct s_1406ca320_0 *a2);
void sub_143d12cb0(struct s_143d12cb0_0 *a1);
int32_t sub_143d12cc0(struct s_1406ca320_0 *a1, uint32_t a2);
void sub_143d12d10(struct s_143d12d10_0 *a1, uint32_t a2);
void sub_143d12d80(struct s_143d12d80_0 *a1, struct s_143d12d80_1 *a2);
void sub_143d131d0(struct s_143d131d0_0 *a1, struct s_143d131d0_1 *a2);
int8_t sub_143d132e0(struct s_143d132e0_0 *a1, struct s_143d132e0_1 *a2);
__regs_t sub_143d13430(struct s_143d13430_0 *a1);

#ifdef __cplusplus
}
#endif
