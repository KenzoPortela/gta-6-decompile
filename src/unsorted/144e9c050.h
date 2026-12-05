#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e9cbc0_0 s_14005c700_33
#define s_144e9c050_0 s_14005c700_36
#define s_144e9c050_35 s_14005c700_37
#define s_144e9c050_36 s_14005d3e0_45
#define s_144e9c050_37 s_14005d3e0_47
#define s_144e9cc40_0 s_144e9b730_32
#define s_144e9cc40_32 s_144e9b730_32
#define s_144e9cc40_33 s_144e9b730_32
#define s_144e9cc40_34 s_144e9b730_32
#define s_144e9cc40_35 s_144e9b730_32
#define s_144e9c050_1 s_14005f8f0_1
#define s_144e9c050_34 s_142573010_32
#define s_144e9c050_38 s_14005f8f0_38
#define s_144e9c050_39 s_14005f8f0_39
#define s_144e9c050_40 s_1400065c0_32
#define s_144e9cc40_1 s_140003fc0_0
#define s_144e9cc40_2 s_140008a30_3
#define s_144e9cc40_3 s_140008a30_3

struct s_144e9c050_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[1336];
    union { uint32_t f0x570_32; float f0x570_f32; };
    union { uint32_t f0x574_32; float f0x574_f32; };
    uint32_t f0x578_32;
    uint32_t f0x57c_32;
    uint8_t _pad_0x580[4];
    uint32_t f0x584_32;
    uint64_t f0x588_64;
    uint8_t f0x590_8;
    uint8_t _pad_0x591[7];
    uint64_t f0x598_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9c050_32) == 1440, "");
struct s_144e9c050_33 {
    uint8_t _pad_0x0[44];
    uint64_t f0x2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9c050_33) == 52, "");
struct s_144e9cbc0_1 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[1];
    uint8_t f0x1b_8;
    uint8_t _pad_0x1c[7];
    uint8_t f0x23_8;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9cbc0_1) == 44, "");

struct s_14005c700_36;
struct s_14005f8f0_1;
struct s_14005c700_33;
struct s_144e9cbc0_1;
struct s_144e9b730_32;
struct s_140003fc0_0;
struct s_140008a30_3;
struct s_140008a30_3;

void sub_144e9c050(struct s_144e9c050_0 *a1, struct s_144e9c050_1 *a2, struct s_144e9cc40_0 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
float sub_144e9caa0(float a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6);
float sub_144e9cad0(void *a1, void *a2, void *a3);
float sub_144e9cb10(void *a1, void *a2);
uint128_t sub_144e9cb50(void *a1, void *a2, void *a3);
int8_t sub_144e9cbc0(struct s_144e9cbc0_0 *a1, struct s_144e9cbc0_1 *a2);
void sub_144e9cc40(struct s_144e9cc40_0 *a1, struct s_144e9cc40_1 *a2, struct s_144e9cc40_2 *a3, struct s_144e9cc40_3 *a4);

#ifdef __cplusplus
}
#endif
