#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145210360_0 s_1403581f0_2
#define s_145210360_32 s_140001140_32
#define s_145210360_35 s_140014c20_0
#define s_145210360_36 s_1400dd220_37
#define s_145210360_37 s_140014c20_0
#define s_145210880_0 s_1400df830_33
#define s_145210930_32 s_1400189b0_35
#define s_1452112b0_2 s_145210ab0_2
#define s_145211110_3 s_1400095e0_32
#define s_145211110_32 s_140001140_32
#define s_145211220_32 s_1400189b0_35

struct s_145210ab0_2 {
    uint8_t _pad_0x0[492];
    uint32_t f0x1ec_32;
    uint64_t f0x1f0_64;
    uint32_t f0x1f8_32;
    uint8_t _pad_0x1fc[4];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145210ab0_2) == 520, "");
struct s_145210e60_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[64];
    uint8_t f0x91_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145210e60_32) == 146, "");
#define s_145210a70_0 class_1465b6a90
#define s_145210360_33 class_1465bc470
#define s_145211020_32 class_1465bc470
#define s_1452113b0_32 class_1465bc470
#define s_1452113b0_0 class_1465bca70
#define s_145210c70_0 class_1465bcd70
#define s_145210360_34 class_1466415c0
#define s_1452113b0_33 class_1466415e0
#define s_145210c70_32 class_146641680
#define s_145210ab0_32 class_1466481c0
#define s_145210bb0_0 class_1466481c0
#define s_145210c40_0 class_1466481c0
#define s_1452112b0_32 class_1466481c0
#define s_145210bb0_32 class_146648c10
#define s_145210c40_32 class_146648c10

struct class_1465b6a90;
struct class_1465bca70;
struct class_1465bcd70;
struct s_1403581f0_2;
struct s_1400df830_33;
#define s_145210a70_0 class_1465b6a90
struct class_1465b6a90;
struct s_145210ab0_2;
#define s_145210bb0_0 class_1466481c0
struct class_1466481c0;
#define s_145210c40_0 class_1466481c0
struct class_1466481c0;
struct s_1400095e0_32;
struct s_145210ab0_2;

extern const uint8_t g_146510570[];

void sub_145210360(struct s_145210360_0 *a1, void *a2, uint32_t a3, void *a4);
float sub_145210880(struct s_145210880_0 *a1);
float class_1465bcd70__vf6(struct class_1465bcd70 *self);
float sub_145210930(uint32_t a1, void *a2);
float class_1465bcd70__vf5(struct class_1465bcd70 *self, struct s_145210ab0_2 *a2, uint8_t a3);
float sub_145210a70(struct s_145210a70_0 *a1);
float sub_145210ab0(uint32_t a1, void *a2, struct s_145210ab0_2 *a3);
float sub_145210bb0(struct s_145210bb0_0 *a1, uint32_t a2, void *a3);
uint64_t sub_145210c40(struct s_145210c40_0 *a1, uint32_t a2, void *a3);
float sub_145210d50(int32_t a1, uint128_t a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6);
uint64_t sub_145210e10(int32_t a1, float a2);
uint64_t class_1465b6a90__vf22(struct class_1465b6a90 *self);
float class_1465bca70__vf5(struct class_1465bca70 *self, struct s_145210ab0_2 *a2, uint32_t a3);
float class_1465b6a90__vf30(struct class_1465b6a90 *self);
void class_1465b6a90__vf6(struct class_1465b6a90 *self);
void sub_145211110(uint8_t a1, uint8_t a2, uint64_t a3, struct s_145211110_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);
float sub_145211220(uint32_t a1, void *a2);
float sub_1452112b0(uint32_t a1, void *a2, struct s_1452112b0_2 *a3);

#ifdef __cplusplus
}
#endif
