#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ac7e10_0 s_1400016d0_33
#define s_141ac7e10_1 s_1400016d0_33
#define s_141ac8320_0 s_1400016d0_33
#define s_141ac8320_1 s_1400016d0_33
#define s_141ac8490_32 s_1400016d0_33
#define s_141ac82a0_32 s_14096a6c0_0
#define s_141ac7af0_0 s_1411d1260_0
#define s_141ac82a0_0 s_1411d1260_0
#define s_141ac8490_0 s_1411d1260_0
#define s_141ac7dc0_0 s_14167c1b0_0
#define s_141ac7af0_32 s_140001440_34
#define s_141ac7af0_33 s_1400668b0_32
#define s_141ac7e10_33 s_140003c30_33
#define s_141ac7e10_34 s_140001440_33
#define s_141ac7e10_35 s_140001440_34
#define s_141ac7e10_37 s_141ac7e10_36
#define s_141ac7e10_40 s_1403c7dc0_35
#define s_141ac8320_33 s_140049890_33

struct s_141ac7e10_32 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac7e10_32) == 4264, "");
struct s_141ac7e10_36 {
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac7e10_36) == 1224, "");
struct s_141ac7e10_38 {
    uint8_t _pad_0x0[873];
    uint8_t f0x369_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac7e10_38) == 874, "");
struct s_141ac7e10_39 {
    uint8_t _pad_0x0[82];
    uint8_t f0x52_8;
    uint8_t _pad_0x53[48];
    uint8_t f0x83_8;
    uint8_t _pad_0x84[90];
    uint8_t f0xde_8;
    uint8_t _pad_0xdf[45];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac7e10_39) == 272, "");
struct s_141ac8320_32 {
    uint8_t _pad_0x0[1624];
    uint32_t f0x658_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac8320_32) == 1628, "");
struct s_141ac8320_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac8320_34) == 36, "");
struct s_141ac8320_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac8320_35) == 36, "");

struct class_146663950;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_141ac7af0(struct class_146663950 *a1);
int8_t sub_141ac7dc0(struct class_146663950 *a1, uint32_t a2);
int32_t sub_141ac7e10(struct s_141ac7e10_0 *a1, struct s_141ac7e10_1 *a2, uint32_t a3, uint32_t a4);
void sub_141ac82a0(struct class_146663950 *a1);
void sub_141ac8320(struct s_141ac8320_0 *a1, struct s_141ac8320_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5);
int32_t sub_141ac8490(struct class_146663950 *a1);

#ifdef __cplusplus
}
#endif
