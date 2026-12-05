#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e3b430_32 s_140036cb0_0
#define s_144e3b430_33 s_140036cb0_0
#define s_144e3ba50_32 s_14003bdc0_0
#define s_144e3b9b0_0 s_14016cf40_0
#define s_144e3ba50_0 s_14016cf40_0
#define s_144e3b430_3 s_1401ef610_32
#define s_144e3b430_35 s_14436b190_2
#define s_144e3b430_36 s_14436b190_2
#define s_144e3b430_37 s_14436b190_2
#define s_144e3b920_0 s_140014c20_0
#define s_144e3b950_0 s_140088f00_0
#define s_144e3ba50_33 s_140001830_35
#define s_144e3bae0_16 s_140014650_35
#define s_144e3bae0_32 s_140014650_35
#define s_144da64b0_0 s_1400525e0_35
#define s_1401ef610_32 s_140003fc0_0
#define s_14016cf40_0 s_140015390_0

struct s_144e3b430_34 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[104];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e3b430_34) == 128, "");
struct s_144e3b980_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e3b980_0) == 36, "");
struct s_144e3bae0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e3bae0_0) == 32, "");
#define s_144e3b430_0 class_1463d2470

struct class_1463d2470;
struct s_1400525e0_35;
struct s_140003fc0_0;
struct s_140014c20_0;
struct s_140088f00_0;
struct s_144e3b980_0;
struct s_140015390_0;
struct s_140015390_0;
struct s_144e3bae0_0;
struct s_140014650_35;

uint64_t sub_144e3b430(struct class_1463d2470 *a1, struct s_144e3b9b0_0 *a2, struct s_144e3bae0_0 *a3, struct s_144e3b430_3 *a4, uint64_t a5);
int32_t sub_144e3b8c0(struct s_144da64b0_0 *a1);
void sub_144e3b8d0(struct s_144e3b9b0_0 *a1, uint32_t a2, void *a3);
void *sub_144e3b8e0(struct class_1463d2470 *a1, int32_t a2);
int32_t sub_144e3b8f0(struct s_144da64b0_0 *a1);
int32_t sub_144e3b920(struct s_144e3b920_0 *a1, uint32_t a2);
int8_t sub_144e3b950(struct s_144e3b950_0 *a1);
struct s_144e3b980_0 *sub_144e3b980(struct s_144e3b980_0 *a1, void *a2, float a3, float a4, uint32_t a5, uint64_t a6);
void sub_144e3b9b0(struct s_144e3b9b0_0 *a1, uint32_t a2, void *a3);
void sub_144e3ba40(uint64_t a1, void *a2);
int8_t sub_144e3ba50(struct s_144e3ba50_0 *a1, uint32_t a2, void *a3);
struct s_144e3bae0_16 *sub_144e3bae0(struct s_144e3bae0_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
