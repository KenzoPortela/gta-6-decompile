#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416d0290_32 s_1400016d0_33
#define s_1416d0290_33 s_1400016d0_33
#define s_1416d09f0_0 s_1400016d0_33
#define s_1416d0eb0_1 s_1400016d0_33
#define s_1416d0eb0_32 s_1400016d0_33
#define s_1416d09f0_33 s_140007c20_0
#define s_1416d0290_0 s_140337170_32
#define s_1416d0290_37 s_140337170_32
#define s_1416d0290_40 s_140337170_32
#define s_1416d1190_32 s_140337170_32
#define s_1416d13f0_32 s_140337170_32
#define s_1416d0a80_0 s_14035ca10_32
#define s_1416d0eb0_33 s_14035ca10_32
#define s_1416d0290_36 s_1406f0c70_34
#define s_1416d0eb0_3 s_1406f0c70_34
#define s_1416d1190_0 s_140f16580_0
#define s_1416d0290_34 s_140005030_32
#define s_1416d0290_38 s_140084350_40
#define s_1416d0290_39 s_140084350_40
#define s_1416d0290_41 s_1406f0740_32
#define s_1416d09f0_32 s_140031d50_32
#define s_1416d0aa0_32 s_14014b5c0_34
#define s_1416d0b40_2 s_14001a900_38
#define s_1416d0b40_32 s_14000bb80_34
#define s_1416d0b40_33 s_140095710_34
#define s_1416d0eb0_34 s_1400ff240_0
#define s_1416d1130_32 s_1412cbbf0_35
#define s_1411c8f10_0 s_1406f0c70_34
#define s_141838c50_1 s_1406f0c70_33
#define s_143a02420_0 s_1416d0eb0_0

struct s_1416d0290_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[72];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d0290_35) == 112, "");
struct s_1416d0eb0_0 {
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64;
    uint8_t _pad_0x238[56];
    uint32_t f0x270_32;
    uint8_t _pad_0x274[76];
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[12];
    uint32_t f0x2d0_32;
    uint64_t f0x2d4_64;
    uint8_t _pad_0x2dc[10];
    uint8_t f0x2e6_8;
    uint8_t _pad_0x2e7[2];
    uint8_t f0x2e9_8;
    uint8_t f0x2ea_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d0eb0_0) == 747, "");
struct s_1416d1110_0 {
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d1110_0) == 568, "");
struct s_1416d1110_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d1110_32) == 124, "");
struct s_1416d13f0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d13f0_33) == 44, "");
#define s_1416d0b40_1 class_146208640

#define s_1400746e0_0 class_146699e40
struct class_146699e40;
struct s_1406f0c70_34;
struct s_140337170_32;
struct s_1400016d0_33;
struct s_14035ca10_32;
#define s_1416d0b40_1 class_146208640
struct class_146208640;
struct s_14001a900_38;
struct s_1416d0eb0_0;
struct s_1400016d0_33;
struct s_1406f0c70_34;
struct s_1416d1110_0;
struct s_140f16580_0;
struct s_1406f0c70_33;
struct s_1416d0eb0_0;

int32_t sub_1416d0290(struct s_1416d0290_0 *a1, uint64_t a2, uint32_t a3);
int8_t sub_1416d09f0(struct s_1416d09f0_0 *a1, int32_t a2);
int8_t sub_1416d0a80(struct s_1416d0a80_0 *a1);
int32_t sub_1416d0aa0(void *a1, uint64_t a2, struct s_1416d09f0_0 *a3, struct s_1400746e0_0 *a4);
int32_t sub_1416d0b40(struct s_1411c8f10_0 *a1, struct s_1416d0b40_1 *a2, struct s_1416d0b40_2 *a3, int32_t a4, uint8_t a5);
void sub_1416d0eb0(struct s_1416d0eb0_0 *a1, struct s_1416d0eb0_1 *a2, struct s_1416d0b40_1 *a3, struct s_1416d0eb0_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10);
void *sub_1416d1110(struct s_1416d1110_0 *a1, void *a2);
void *sub_1416d1130(void *a1);
void sub_1416d1190(struct s_1416d1190_0 *a1, struct s_141838c50_1 *a2, void *a3, uint8_t a4);
void *sub_1416d13f0(struct s_143a02420_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
