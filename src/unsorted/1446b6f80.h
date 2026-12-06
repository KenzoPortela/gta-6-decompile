#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446b6f80_32 s_1400016d0_33
#define s_1446b7b00_34 s_140394a80_0
#define s_1446b7b00_35 s_14096a6c0_0
#define s_1446b7c80_0 s_1411d1260_0
#define s_1446b6f80_34 s_14023b840_38
#define s_1446b6f80_36 s_140101200_32
#define s_1446b6f80_37 s_1400c87d0_33
#define s_1446b6f80_41 s_14005d3e0_43
#define s_1446b6f80_43 s_1440f96c0_38
#define s_1446b6f80_44 s_140001440_34
#define s_1446b6f80_45 s_1400682f0_33
#define s_1446b75c0_32 s_140080cb0_32
#define s_1446b75c0_34 s_14050c850_32
#define s_1446b75c0_35 s_14006a130_0
#define s_1446b75c0_36 s_140001440_34
#define s_1446b75c0_37 s_1400c87d0_33
#define s_1446b75c0_38 s_1400c87d0_33
#define s_1446b7b00_32 s_140001440_34
#define s_1446b7b00_33 s_140001440_32
#define s_1446b7b00_36 s_140052c00_37
#define s_1446b7c80_32 s_140001440_34
#define s_1446b7c80_33 s_140014c60_34
#define s_1446b7d80_32 s_140051d40_34
#define s_1446b7e10_32 s_140001550_32
#define s_1446b7e10_33 s_1402ca680_2
#define s_1446b7e10_34 s_140003a10_33
#define s_1446b7e10_36 s_140065f80_16
#define s_1446b7e10_37 s_140003a10_33
#define s_1446b7e10_38 s_140003a10_33
#define s_144ecf9b0_16 s_140f1af60_33

struct s_1446b6f80_33 {
    uint8_t _pad_0x0[2308];
    uint32_t f0x904_32;
    uint8_t _pad_0x908[625];
    uint8_t f0xb79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446b6f80_33) == 2938, "");
struct s_1446b6f80_38 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446b6f80_38) == 4264, "");
struct s_1446b6f80_39 {
    uint8_t _pad_0x0[9696];
    uint8_t f0x25e0_8;
    uint8_t _pad_0x25e1[6039];
    uint32_t f0x3d78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446b6f80_39) == 15740, "");
struct s_1446b6f80_40 {
    uint8_t _pad_0x0[365];
    uint8_t f0x16d_8;
    uint8_t _pad_0x16e[27898];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446b6f80_40) == 28272, "");
struct s_1446b6f80_42 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446b6f80_42) == 1096, "");
struct s_1446b75c0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[148];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446b75c0_2) == 184, "");
struct s_1446b7d80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446b7d80_0) == 25, "");
struct s_1446b7d80_33 {
    uint8_t _pad_0x0[19];
    uint8_t f0x13_8;
    uint8_t _pad_0x14[3935];
    uint8_t f0xf73_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446b7d80_33) == 3956, "");
struct s_1446b7e10_35 {
    uint8_t _pad_0x0[5120];
    uint64_t f0x1400_64;
    uint8_t _pad_0x1408[25];
    uint8_t f0x1421_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446b7e10_35) == 5154, "");
#define s_1446b75c0_33 class_1462e6510
#define s_1446b6f80_35 class_146377ed0

struct class_1466652d0;
struct s_1446b75c0_2;
struct s_1446b7d80_0;
struct s_140f1af60_33;

void sub_1446b7c80(struct class_1466652d0 *a1);
void sub_1446b7d80(struct s_1446b7d80_0 *a1);
void sub_1446b7e10(uint32_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
