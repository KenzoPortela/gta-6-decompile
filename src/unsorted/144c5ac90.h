#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c5ae70_32 s_140188290_0
#define s_144c5b310_0 s_140188290_0
#define s_144c5b5b0_0 s_140188290_0
#define s_144c5b6c0_0 s_140188290_0
#define s_144c5ae70_33 s_140188290_32
#define s_144c5b310_32 s_140188290_32
#define s_144c5b5b0_32 s_140188290_32
#define s_144c5b6c0_32 s_140188290_32
#define s_144c5c4e0_32 s_140188290_32
#define s_144c5b6c0_33 s_1402249b0_0
#define s_144c5b310_34 s_14023cbc0_0
#define s_144c5b6c0_1 s_14023cbc0_0
#define s_144c5b7b0_1 s_14023cbc0_0
#define s_144c5b310_35 s_14023d040_32
#define s_144c5c180_33 s_143183b40_0
#define s_144c5c180_32 s_1437d4670_0
#define s_144c5aef0_32 s_140001440_32
#define s_144c5aef0_34 s_14004cb50_0
#define s_144c5aef0_35 s_1400535c0_34
#define s_144c5aef0_36 s_140003fc0_36
#define s_144c5b010_1 s_140001440_32
#define s_144c5b0e0_33 s_1400189b0_35
#define s_144c5b310_2 s_144c5b140_0
#define s_144c5b140_32 s_1402018a0_1
#define s_144c5b310_1 s_144c5b140_32
#define s_144c5b140_33 s_1400535c0_35
#define s_144c5b140_34 s_1402018a0_1
#define s_144c5b140_35 s_1404bed30_32
#define s_144c5b140_36 s_140384c90_32
#define s_144c5b140_37 s_140e7d540_0
#define s_144c5b140_38 s_1401774e0_33
#define s_144c5b5b0_33 s_144c5b310_33
#define s_144c5c4e0_33 s_144c5b310_33
#define s_144c5b7b0_0 s_140007340_32
#define s_144c5b7b0_32 s_14024bbb0_34
#define s_144c5ba20_0 s_144c5b8f0_0
#define s_144c5b8f0_32 s_140001550_32
#define s_144c5b8f0_33 s_140003fc0_33
#define s_144c5b8f0_34 s_140003a10_33
#define s_144c5ba20_32 s_140001550_32
#define s_144c5ba20_33 s_140003a10_33
#define s_144c5ba20_34 s_140003fc0_33
#define s_144c5bae0_1 s_140051d40_34
#define s_144c5bae0_32 s_140001550_32
#define s_144c5bae0_34 s_140150f90_33
#define s_144c5bae0_37 s_140001340_32
#define s_144c5bae0_38 s_140003a10_33
#define s_144c5bae0_39 s_140003ab0_36
#define s_144c5bae0_40 s_140007de0_32
#define s_144c5bcb0_33 s_140001440_34
#define s_144c5bcb0_34 s_140004850_16
#define s_144c5bcb0_35 s_140007de0_32
#define s_144c5bee0_32 s_140001440_32
#define s_144c5bee0_34 s_14004cb50_0
#define s_144c5c0a0_32 s_140003fc0_36
#define s_144c5c0a0_33 s_140060340_1
#define s_144c5c0a0_34 s_14005bce0_47
#define s_144c5c180_1 s_140051d40_34
#define s_144c5c180_34 s_140003fc0_36
#define s_144c5c180_35 s_1400535c0_34
#define s_144c5c2d0_1 s_1416f9e10_2
#define s_144c5c2d0_2 s_1402018a0_1
#define s_144c5c4e0_1 s_144c5c2d0_2
#define s_144c5c2d0_32 s_1401774e0_33
#define s_144c5c680_32 s_14068e850_32
#define s_1404b2810_1 s_1400016d0_33
#define s_1416f8960_1 s_1400580f0_0

struct s_144c5aef0_33 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5aef0_33) == 120, "");
struct s_144c5b0e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5b0e0_32) == 32, "");
struct s_144c5b140_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[40];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[96];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[48];
            union { uint32_t f0xd8_32; float f0xd8_f32; };
            uint8_t _pad_0xdc[2248];
            uint32_t f0x9a4_32;
            uint64_t f0x9a8_64;
            uint8_t _pad_0x9b0[36];
            uint8_t f0x9d4_8;
            uint8_t _pad_0x9d5[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2516];
            uint32_t f0x9d4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5b140_0) == 2520, "");
struct s_144c5b310_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5b310_33) == 28, "");
struct s_144c5b8f0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5b8f0_0) == 16, "");
struct s_144c5bae0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[164];
            uint8_t f0xe0_8;
            uint8_t _pad_0xe1[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[224];
            uint32_t f0xe0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5bae0_33) == 228, "");
struct s_144c5bae0_35 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[188];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[120];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[8];
    uint32_t f0x220_32;
    uint32_t f0x224_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5bae0_35) == 552, "");
struct s_144c5bae0_36 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5bae0_36) == 88, "");
struct s_144c5bcb0_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[2436];
    uint8_t f0x9d4_8;
    uint8_t _pad_0x9d5[35];
    uint32_t f0x9f8_32;
    uint32_t f0x9fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5bcb0_32) == 2560, "");
struct s_144c5bee0_33 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5bee0_33) == 120, "");
struct s_144c5c4e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[68];
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5c4e0_0) == 104, "");
#define s_144c5b7b0_2 class_146707380
#define s_144c5bae0_0 class_146707380
#define s_144c5c680_0 class_146707380

struct class_1467071a0;
struct class_146707380;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_1400016d0_33;
struct s_1405f0ff0_0;
struct s_1400580f0_0;
#define s_1416f9420_0 class_146707380
struct class_146707380;
struct s_140001440_32;
struct s_144c5b140_0;
struct s_140188290_0;
struct s_1402018a0_1;
struct s_144c5b140_0;
struct s_140188290_0;
struct s_140188290_0;
struct s_14023cbc0_0;
struct s_140007340_32;
struct s_14023cbc0_0;
#define s_144c5b7b0_2 class_146707380
struct class_146707380;
struct s_144c5b8f0_0;
struct s_144c5b8f0_0;
struct s_140051d40_34;
struct s_140051d40_34;
struct s_1416f9e10_2;
struct s_1402018a0_1;
struct s_144c5c4e0_0;
struct s_1402018a0_1;

struct class_146707380 *sub_144c5ac90(uint64_t a1);
int8_t sub_144c5aff0(void *a1);
void sub_144c5b010(void *a1, struct s_144c5b010_1 *a2);
void *sub_144c5b0e0(void *a1, void *a2);
void sub_144c5b140(struct s_144c5b140_0 *a1);
void sub_144c5b310(struct s_144c5b310_0 *a1, struct s_144c5b310_1 *a2, struct s_144c5b310_2 *a3, uint64_t a4);
int32_t sub_144c5b580(void *a1);
float sub_144c5b5b0(struct s_144c5b5b0_0 *a1, struct s_1416f9420_0 *a2, uint128_t a3);
void sub_144c5b6c0(struct s_144c5b6c0_0 *a1, struct s_144c5b6c0_1 *a2, struct s_1416f9420_0 *a3, uint128_t a4, uint32_t a5);
int8_t sub_144c5b7b0(struct s_144c5b7b0_0 *a1, struct s_144c5b7b0_1 *a2, struct s_144c5b7b0_2 *a3);
void sub_144c5b8b0(struct s_144c5b5b0_0 *a1, struct s_144c5b6c0_1 *a2, struct class_1467071a0 *a3, uint128_t a4, uint64_t a5);
void sub_144c5b8f0(struct s_144c5b8f0_0 *a1, uint32_t a2);
void *sub_144c5ba20(struct s_144c5ba20_0 *a1);
uint64_t sub_144c5bae0(struct class_146707380 *a1, struct s_144c5bae0_1 *a2);
void sub_144c5bcb0(void *a1);
void sub_144c5c4e0(struct s_144c5c4e0_0 *a1, struct s_144c5c4e0_1 *a2, struct class_1467071a0 *a3);
int8_t sub_144c5c600(uint8_t a1);
uint64_t sub_144c5c610(struct s_1405f0ff0_0 *a1);

#ifdef __cplusplus
}
#endif
