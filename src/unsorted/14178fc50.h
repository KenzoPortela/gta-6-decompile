#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14178fc50_32 s_1400016d0_33
#define s_14178fd70_1 s_1400016d0_33
#define s_14178fe60_1 s_1400016d0_33
#define s_14178fff0_2 s_1400016d0_33
#define s_141790090_1 s_1400016d0_33
#define s_141790350_1 s_1400016d0_33
#define s_1417917a0_0 s_1400016d0_33
#define s_1417917a0_33 s_1400016d0_33
#define s_141790170_32 s_1400b2bd0_32
#define s_141790170_33 s_1400b2bd0_32
#define s_141790170_0 s_1400b3550_1
#define s_141790350_33 s_1401013c0_1
#define s_141790170_34 s_1401d85a0_36
#define s_14178fd70_33 s_140080cb0_32
#define s_14178fd70_35 s_140001440_32
#define s_14178fe60_33 s_140001440_32
#define s_14178fe60_34 s_1401ff050_33
#define s_14178fe60_35 s_1403c9200_33
#define s_14178fff0_32 s_140001440_32
#define s_14178fff0_33 s_1403c9200_33
#define s_14178fff0_34 s_140480eb0_39
#define s_141790090_32 s_1401ff050_33
#define s_141790090_34 s_140955430_41
#define s_141790090_35 s_14089f6a0_33
#define s_141790090_36 s_140480eb0_39
#define s_141790350_32 s_14048b700_56
#define s_141790350_34 s_140002320_36
#define s_141790350_36 s_1401a1f00_32
#define s_141790350_37 s_1401ff050_33
#define s_141790350_39 s_1402ee3f0_32
#define s_141790350_41 s_1402f7630_32
#define s_141790350_42 s_1403c9200_33
#define s_141790350_43 s_1401f1940_51
#define s_141790350_44 s_1400b3550_77
#define s_141790350_45 s_14003aff0_32
#define s_141790350_46 s_14003aff0_32
#define s_141790350_47 s_14003d350_38
#define s_1417917a0_32 s_1402eb9d0_33

struct s_14178fd70_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178fd70_32) == 2208, "");
struct s_14178fd70_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178fd70_34) == 24, "");
struct s_14178fe60_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178fe60_32) == 2208, "");
struct s_141790090_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141790090_33) == 24, "");
struct s_141790350_35 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141790350_35) == 4304, "");
struct s_141790350_38 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[5];
            uint8_t f0x1d_8;
            uint8_t _pad_0x1e[10];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[16];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[44];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[716];
            uint64_t f0x348_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141790350_38) == 848, "");
struct s_141790350_40 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141790350_40) == 2208, "");
#define s_141790310_0 class_1463ca1c0
#define s_14178fd70_0 class_146669e00
#define s_14178fe60_0 class_146669e00
#define s_141790090_0 class_146669e00

struct class_146669e00;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400b3550_1;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_14178fd70(struct class_146669e00 *a1, struct s_14178fd70_1 *a2);
void sub_14178fe60(struct class_146669e00 *a1, struct s_14178fe60_1 *a2);
int32_t sub_14178fff0(uint128_t a1, uint32_t a2, struct s_14178fff0_2 *a3);
int8_t sub_141790090(struct class_146669e00 *a1, struct s_141790090_1 *a2);
void sub_141790170(struct s_141790170_0 *a1);
void sub_141790270(struct class_146669e00 *a1, struct s_141790350_1 *a2);
int32_t sub_141790310(struct class_146669e00 *a1, struct s_141790350_1 *a2, void *a3, void *a4);
int32_t sub_141790350(uint32_t a1, struct s_141790350_1 *a2, void *a3, void *a4, uint8_t a5, uint64_t a6);
void sub_1417917a0(struct s_1417917a0_0 *a1);

#ifdef __cplusplus
}
#endif
