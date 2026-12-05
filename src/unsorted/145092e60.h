#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145092e60_1 s_14011e390_2
#define s_145093240_2 s_14011e390_2
#define s_145092e60_32 s_140001550_32
#define s_145092e60_33 s_140003a10_33
#define s_145092e60_34 s_140cf02b0_34
#define s_145092e60_35 s_140003a10_33
#define s_145092e60_36 s_1406a8870_46
#define s_1450931d0_32 s_140001550_32
#define s_1450931d0_33 s_140073030_34
#define s_1450931d0_34 s_140003a10_33
#define s_1450931d0_35 s_1435a9a50_35
#define s_145093240_32 s_140001550_32
#define s_145093240_33 s_140003a10_33
#define s_145093240_35 s_140003a10_33
#define s_145093240_36 s_140003a10_33
#define s_145093240_38 s_140001830_35
#define s_145093240_42 s_140001830_35
#define s_145093240_43 s_140003a10_33
#define s_145093240_44 s_140003a10_33
#define s_145093240_45 s_140244da0_34
#define s_145093240_46 s_14000b830_32
#define s_145093240_47 s_140121f20_32
#define s_145093240_48 s_140003a10_33
#define s_145093240_49 s_140001830_35
#define s_145093240_50 s_140001830_35
#define s_145093240_51 s_140001830_35
#define s_145093240_52 s_140001830_35
#define s_145093240_53 s_140001830_35
#define s_145093240_54 s_14011e390_49

struct s_1450931d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450931d0_0) == 24, "");
struct s_145093240_34 {
    uint8_t _pad_0x0[2612];
    uint8_t f0xa34_8;
    uint8_t _pad_0xa35[139];
    uint32_t f0xac0_32;
    uint8_t _pad_0xac4[1580];
    uint32_t f0x10f0_32;
    uint8_t f0x10f4_8;
    uint8_t _pad_0x10f5[7];
    uint32_t f0x10fc_32;
    uint8_t _pad_0x1100[408];
    uint64_t f0x1298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145093240_34) == 4768, "");
#define s_145092e60_0 class_14646dbb0
#define s_145093240_0 class_14646e7e0
#define s_145093240_37 class_1466236a0
#define s_145093240_39 class_1466236a0
#define s_145093240_40 class_1466236a0
#define s_145093240_41 class_1466236a0

struct class_14646dbb0;
struct s_14011e390_2;
struct s_1450931d0_0;
struct s_14011e390_2;

void sub_145092e60(struct class_14646dbb0 *a1, struct s_145092e60_1 *a2);
int8_t sub_1450931c0(uint64_t a1);
int8_t sub_1450931d0(struct s_1450931d0_0 *a1, uint8_t a2);
void sub_145093240(struct class_14646dbb0 *a1, void *a2, struct s_145093240_2 *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint8_t a13);

#ifdef __cplusplus
}
#endif
