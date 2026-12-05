#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143207960_0 s_1400016d0_33
#define s_143207f30_3 s_1400016d0_33
#define s_1432073a0_35 s_1401cd480_32
#define s_1432078c0_0 s_1432073a0_0
#define s_143207f30_0 s_1432073a0_0
#define s_1432073a0_32 s_140001440_32
#define s_143207960_32 s_140001440_32
#define s_143207960_34 s_140430870_37
#define s_143207960_36 s_140e17600_35
#define s_143207f30_32 s_140001550_32
#define s_143207f30_33 s_140003a10_33
#define s_143207f30_34 s_140003fc0_33
#define s_1432000d0_1 s_140001440_32
#define s_143200250_0 s_1400016d0_33
#define s_143206b80_0 s_1400016d0_33

struct s_1432073a0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[65];
    uint8_t f0x71_8;
    uint8_t _pad_0x72[10];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432073a0_0) == 125, "");
struct s_1432078c0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432078c0_32) == 160, "");
struct s_1432078c0_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[56];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432078c0_33) == 129, "");
struct s_1432078c0_34 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[168];
    uint16_t f0xe4_16;
    uint8_t _pad_0xe6[10];
    uint16_t f0xf0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432078c0_34) == 242, "");
struct s_143207960_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143207960_33) == 72, "");
struct s_143207960_35 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143207960_35) == 8528, "");
struct s_143207cd0_32 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143207cd0_32) == 8528, "");
struct s_143207cd0_33 {
    uint8_t _pad_0x0[198868];
    uint32_t f0x308d4_32;
    uint8_t _pad_0x308d8[21072];
    uint64_t f0x35b28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143207cd0_33) == 219952, "");
struct s_143207f30_35 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143207f30_35) == 2352, "");
struct s_143207f30_36 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[163];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143207f30_36) == 180, "");
#define s_143207cd0_0 class_1462e6510
#define s_1432073a0_34 class_146303640
#define s_1432073a0_33 class_146528800
#define s_143207cd0_34 class_146528800

struct s_140001440_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1432073a0_0;
struct s_1432073a0_0;
struct s_1400016d0_33;
#define s_143207cd0_0 class_1462e6510
struct class_1462e6510;
struct s_1432073a0_0;
struct s_1400016d0_33;

int8_t sub_1432073a0(struct s_1432073a0_0 *a1, void *a2, void *a3, struct s_143206b80_0 *a4);
int8_t sub_1432078c0(struct s_1432078c0_0 *a1);
uint64_t sub_143207960(struct s_143207960_0 *a1, void *a2);
int8_t sub_143207c10(struct s_143200250_0 *a1, struct s_1432000d0_1 *a2, void *a3, void *a4);
uint128_t sub_143207cd0(struct s_143207cd0_0 *a1);
void sub_143207f30(struct s_143207f30_0 *a1, void *a2, void *a3, struct s_143207f30_3 *a4);

#ifdef __cplusplus
}
#endif
