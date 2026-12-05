#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14156ce40_0 s_1400016d0_33
#define s_14156cc80_0 s_140070190_32
#define s_14156c390_0 s_140c39010_0
#define s_14156cd10_0 s_140c39010_0
#define s_14156c390_32 s_140001550_32
#define s_14156c390_35 s_140003a10_33
#define s_14156c390_36 s_140003a10_33
#define s_14156c390_37 s_140003a10_33
#define s_14156c390_38 s_140001440_34
#define s_14156c390_39 s_1400019e0_34
#define s_14156c390_41 s_140003a10_33
#define s_14156c390_42 s_140057c80_38
#define s_14156c390_43 s_140003a10_33
#define s_14156c390_44 s_140003a10_33
#define s_14156c390_45 s_140003a10_33
#define s_14156c390_46 s_140003a10_33
#define s_14156c390_47 s_140003a10_33
#define s_14156c390_48 s_140003a10_33
#define s_14156c390_49 s_140003a10_33
#define s_14156cc90_32 s_140001550_32
#define s_14156cc90_33 s_140003a10_33
#define s_14156cd10_32 s_140001550_32
#define s_14156cd10_33 s_140003340_34
#define s_14156cd10_35 s_140003a10_33
#define s_14156cd10_36 s_140003fc0_33
#define s_14156cd10_37 s_140003a10_33
#define s_140070190_32 s_140003340_34

struct s_14156c390_3 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156c390_3) == 16, "");
struct s_14156c390_33 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156c390_33) == 56, "");
struct s_14156c390_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156c390_34) == 68, "");
struct s_14156c390_40 {
    uint8_t _pad_0x0[52];
    uint64_t f0x34_64;
    uint64_t f0x3c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156c390_40) == 68, "");
struct s_14156cd10_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156cd10_34) == 68, "");

struct s_140c39010_0;
struct s_14156c390_3;
struct s_140003340_34;
struct s_140c39010_0;
struct s_1400016d0_33;
struct s_1437e7dc0_0;

void sub_14156c390(struct s_14156c390_0 *a1, void *a2, uint32_t a3, struct s_14156c390_3 *a4);
int32_t sub_14156cc80(struct s_14156cc80_0 *a1);
void sub_14156cc90(struct s_1437e7dc0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4);
void *sub_14156cd10(struct s_14156cd10_0 *a1, uint32_t a2);
void sub_14156ce40(struct s_14156ce40_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
