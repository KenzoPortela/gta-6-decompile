#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14536c440_1 s_140193ed0_1
#define s_14536c310_0 s_1401a1530_0
#define s_14536c320_0 s_1401a1530_0
#define s_14536c440_2 s_1401a1530_0
#define s_14536cf10_1 s_1401a1530_0
#define s_14536bbd0_0 s_14069ccb0_0
#define s_14536c8a0_3 s_14269c160_34
#define s_14536bbd0_40 s_145065ec0_34
#define s_14536cf10_2 s_145065ec0_34
#define s_14536bbd0_32 s_140552f30_1
#define s_14536bbd0_33 s_140552f30_1
#define s_14536c440_0 s_14536bbd0_35
#define s_14536bbd0_39 s_14001a900_38
#define s_14536bbd0_41 s_14001a900_38
#define s_14536bbd0_42 s_140003340_34
#define s_14536bbd0_43 s_1400065c0_32
#define s_14536bbd0_45 s_14002cd70_41
#define s_14536bbd0_46 s_144f94180_0
#define s_14536bbd0_47 s_1405d5480_32
#define s_14536bbd0_49 s_14001a900_38
#define s_14536c1f0_33 s_1402dc000_32
#define s_14536c220_1 s_140b22650_33
#define s_14536c280_0 s_142685b40_38
#define s_14536c320_32 s_140007de0_32
#define s_14536c440_35 s_14002cd70_41
#define s_14536c710_3 s_14032c940_3
#define s_14536c710_32 s_140003ab0_36
#define s_14536c8a0_2 s_1401ec2b0_35
#define s_14536cad0_34 s_14001a900_38
#define s_14536cad0_35 s_14002cc50_32
#define s_14536cad0_36 s_140c6cf70_33
#define s_14536cce0_1 s_14536cad0_1
#define s_14536cce0_34 s_14001a900_38
#define s_14536cce0_35 s_14002cc50_32
#define s_140193ed0_1 s_14001cf40_32
#define s_14269c160_34 s_14029a420_1

struct s_14536bbd0_35 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14536bbd0_35) == 33, "");
struct s_14536bbd0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14536bbd0_36) == 56, "");
struct s_14536bbd0_38 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14536bbd0_38) == 56, "");
struct s_14536bbd0_44 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14536bbd0_44) == 432, "");
struct s_14536bbd0_48 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14536bbd0_48) == 56, "");
struct s_14536c1f0_32 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14536c1f0_32) == 432, "");
struct s_14536c220_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[12];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14536c220_0) == 141, "");
struct s_14536c440_34 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14536c440_34) == 432, "");
struct s_14536cad0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14536cad0_0) == 9, "");
struct s_14536cad0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[96];
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
            uint8_t _pad_0x88[4];
            uint8_t f0x8c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[133];
            uint64_t f0x85_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14536cad0_1) == 141, "");
struct s_14536cad0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14536cad0_32) == 56, "");
struct s_14536cce0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14536cce0_0) == 9, "");
struct s_14536cce0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14536cce0_32) == 56, "");
struct s_14536cce0_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[160];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[96];
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint64_t f0x110_64;
            uint8_t _pad_0x118[149];
            uint8_t f0x1ad_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[277];
            uint64_t f0x115_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14536cce0_36) == 430, "");
#define s_14536bbd0_37 class_14667ad00
#define s_14536cad0_33 class_14667ad00
#define s_14536cce0_33 class_14667ad00
#define s_14536bbd0_1 class_146696f80
#define s_14536bbd0_34 class_146696f80
#define s_14536c440_32 class_146696f80
#define s_14536c440_33 class_146696f80

struct class_146696f80;
struct s_14069ccb0_0;
struct s_14536c220_0;
struct s_140b22650_33;
struct s_142685b40_38;
struct s_1401a1530_0;
struct s_1401a1530_0;
struct s_14536bbd0_35;
struct s_14001cf40_32;
struct s_1401a1530_0;
struct s_14032c940_3;
struct s_1401ec2b0_35;
struct s_14029a420_1;
struct s_14536cad0_0;
struct s_14536cad0_1;
struct s_14536cce0_0;
struct s_14536cad0_1;
struct s_1401a1530_0;
struct s_145065ec0_34;

void sub_14536bbd0(struct s_14536bbd0_0 *a1, struct class_146696f80 *a2, float a3);
int32_t sub_14536c1f0(void *a1);
void sub_14536c220(struct s_14536c220_0 *a1, struct s_14536c220_1 *a2);
struct s_14536c280_0 *sub_14536c280(struct s_14536c280_0 *a1);
struct s_14536c310_0 *sub_14536c310(struct s_14536c310_0 *a1);
void sub_14536c320(struct s_14536c320_0 *a1, uint8_t a2, uint8_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7);
void sub_14536c440(struct s_14536c440_0 *a1, struct s_14536c440_1 *a2, struct s_14536c440_2 *a3);
uint128_t sub_14536c710(void *a1, void *a2, int16_t a3, struct s_14536c710_3 *a4);
uint128_t sub_14536c8a0(void *a1, void *a2, struct s_14536c8a0_2 *a3, struct s_14536c8a0_3 *a4);
void sub_14536cad0(struct s_14536cad0_0 *a1, struct s_14536cad0_1 *a2);
void sub_14536cce0(struct s_14536cce0_0 *a1, struct s_14536cce0_1 *a2);
void sub_14536cf10(float a1, struct s_14536cf10_1 *a2, struct s_14536cf10_2 *a3);

#ifdef __cplusplus
}
#endif
