#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145230810_33 s_1400016d0_33
#define s_145231bd0_32 s_1400016d0_33
#define s_1452322e0_0 s_1400016d0_33
#define s_1452324e0_0 s_1400016d0_33
#define s_145231bd0_36 s_140396090_1
#define s_1452307c0_0 s_140395ba0_32
#define s_145231bd0_0 s_145230810_0
#define s_145230810_32 s_140001550_32
#define s_145230810_34 s_140014c20_0
#define s_145230810_35 s_140003c30_33
#define s_145230810_36 s_14018d860_34
#define s_145230810_39 s_1400095e0_32
#define s_145230810_40 s_140003a10_33
#define s_145230810_41 s_140003a10_33
#define s_145230810_42 s_140003a10_33
#define s_145230810_43 s_140003a10_33
#define s_145231bd0_33 s_140003c30_33
#define s_145231bd0_34 s_14018d860_34
#define s_1452322e0_32 s_14001b020_1
#define s_1452322e0_33 s_140049ac0_32
#define s_1452322e0_34 s_14004a9e0_33
#define s_1452322e0_35 s_14036c0e0_0
#define s_1452322e0_36 s_140022ae0_37
#define s_1452322e0_37 s_14018d860_34
#define s_1452322e0_38 s_1400778c0_32
#define s_1452324e0_32 s_1400019e0_34
#define s_1452324e0_33 s_1400019e0_34
#define s_1452324e0_34 s_1400019e0_34
#define s_1452324e0_35 s_1400019e0_34
#define s_1452324e0_36 s_1400019e0_34

struct s_145230810_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145230810_0) == 16, "");
struct s_145230810_37 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[52];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[52];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[4];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    uint8_t _pad_0xc0[52];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[4];
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    uint8_t _pad_0x100[52];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145230810_37) == 312, "");
struct s_145230810_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145230810_38) == 36, "");
struct s_145231bd0_35 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[60];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[60];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    uint8_t _pad_0xc0[60];
    union { uint32_t f0xfc_32; float f0xfc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145231bd0_35) == 256, "");
#define s_1452322a0_0 class_1462e6510
#define s_1452322a0_32 class_1463e5de0

struct class_1463e2020;
struct s_140395ba0_32;
struct s_145230810_0;
struct s_145230810_0;
#define s_1452322a0_0 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_1452307c0(struct s_1452307c0_0 *a1, void *a2, uint32_t a3);
uint64_t sub_145230800(uint32_t a1);
void sub_145230810(struct s_145230810_0 *a1);
void sub_145231bd0(struct s_145231bd0_0 *a1);
void sub_1452322a0(struct s_1452322a0_0 *a1, int32_t a2, void *a3, void *a4);
int8_t sub_1452322e0(struct s_1452322e0_0 *a1);
void sub_1452324e0(struct s_1452324e0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
