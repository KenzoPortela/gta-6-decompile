#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412e7040_0 s_1400016d0_33
#define s_1412e7b10_32 s_1400016d0_33
#define s_1412e7c00_32 s_1400016d0_33
#define s_1412e7c00_33 s_14002cd70_0
#define s_1412e7160_0 s_1412e6d20_0
#define s_1412e7040_32 s_1400019e0_34
#define s_1412e7380_1 s_140005a50_0
#define s_1412e7b10_33 s_1409e4d40_41
#define s_1412e7c00_35 s_140166af0_37
#define s_1412e7c00_37 s_14001a900_38
#define s_1412e7c00_39 s_140166af0_37
#define s_1412e7c00_41 s_14001a900_38
#define s_1412e7c00_42 s_14001a900_38
#define s_1412e7c00_43 s_140003340_34
#define s_1412e7c00_44 s_14001a900_38
#define s_1412e7c00_45 s_140003340_34

struct s_1412e6d20_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e6d20_0) == 64, "");
struct s_1412e7380_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[172];
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[4];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint8_t _pad_0xc4[16];
    uint8_t f0xd4_8;
    uint8_t _pad_0xd5[7];
    union { uint32_t f0xdc_32; float f0xdc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e7380_0) == 224, "");
struct s_1412e7c00_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e7c00_34) == 56, "");
struct s_1412e7c00_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e7c00_36) == 56, "");
struct s_1412e7c00_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e7c00_38) == 56, "");
struct s_1412e7c00_40 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e7c00_40) == 56, "");
#define s_1412e7b10_0 class_1461f8040
#define s_1412e7c00_0 class_1461f8040

struct s_1412e6d20_0;
struct s_1400016d0_33;
struct s_1412e6d20_0;
struct s_1412e7380_0;
struct s_140005a50_0;
#define s_1412e7b10_0 class_1461f8040
struct class_1461f8040;
#define s_1412e7c00_0 class_1461f8040
struct class_1461f8040;

void sub_1412e6d20(struct s_1412e6d20_0 *a1, void *a2, uint8_t a3, uint8_t a4);
void sub_1412e7040(struct s_1412e7040_0 *a1, uint32_t a2, uint32_t a3, void *a4);
void sub_1412e7160(struct s_1412e7160_0 *a1, void *a2, void *a3);
void sub_1412e7380(struct s_1412e7380_0 *a1, struct s_1412e7380_1 *a2, uint8_t a3, uint8_t a4);
void sub_1412e7b10(struct s_1412e7b10_0 *a1, void *a2);
float sub_1412e7b60(uint128_t a1, float a2);
int32_t sub_1412e7c00(struct s_1412e7c00_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
