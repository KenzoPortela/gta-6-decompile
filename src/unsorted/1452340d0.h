#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145234720_1 s_1400016d0_33
#define s_145234970_0 s_1400016d0_33
#define s_145234a80_0 s_1400016d0_33
#define s_145234840_0 s_140068600_0
#define s_145234a80_32 s_1402ee3f0_37
#define s_145234b10_0 s_1402ee3f0_37
#define s_145234ca0_0 s_1402ee3f0_37
#define s_1452340d0_32 s_140001440_34
#define s_1452340d0_33 s_1403bee70_1
#define s_1452346a0_1 s_140005030_32
#define s_1452346a0_32 s_1400019e0_34
#define s_145234720_2 s_14119cb90_34
#define s_145234720_32 s_140001440_32
#define s_145234720_33 s_1400cbc00_34
#define s_1452348f0_32 s_140003ab0_36
#define s_145234970_32 s_140001440_32
#define s_145234970_33 s_1400c87d0_33
#define s_145234970_34 s_140081150_36
#define s_145234970_35 s_1402da0c0_47
#define s_145234970_36 s_140081150_36
#define s_145234a80_33 s_14003d350_38
#define s_145234b10_32 s_14014da20_64
#define s_145234b10_33 s_140001440_34
#define s_144e92640_0 s_1404e0980_0

struct s_1452340d0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint16_t f0x32_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452340d0_2) == 52, "");
struct s_145234880_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[24];
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145234880_0) == 60, "");
struct s_145234970_37 {
    uint8_t _pad_0x0[1540];
    uint32_t f0x604_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145234970_37) == 1544, "");
struct s_145235160_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145235160_0) == 16, "");
#define s_145234720_0 class_146376da0

struct class_146376da0;
struct s_1404e0980_0;
struct s_1452340d0_2;
struct s_140005030_32;
struct s_1400016d0_33;
struct s_14119cb90_34;
struct s_140068600_0;
struct s_145234880_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1402ee3f0_37;
struct s_1402ee3f0_37;
struct s_145235160_0;

void sub_145234690(void *a1);
void sub_1452346a0(struct class_146376da0 *a1, struct s_1452346a0_1 *a2, struct s_145234720_1 *a3, struct s_145234720_2 *a4);
int32_t sub_145234840(struct s_145234840_0 *a1, void *a2);
float sub_145234880(struct s_145234880_0 *a1, void *a2, uint128_t a3, uint128_t a4);
int8_t sub_1452348f0(uint8_t a1, uint32_t a2);
void *sub_145234970(struct s_145234970_0 *a1, uint8_t a2, uint8_t a3);
void *sub_145234a80(struct s_145234a80_0 *a1, uint8_t a2, uint8_t a3);
void *sub_145234b10(struct s_145234b10_0 *a1);
int32_t sub_145234ca0(struct s_145234ca0_0 *a1, uint8_t a2);
int32_t sub_145234cf0(uint32_t a1, uint32_t a2, struct s_144e92640_0 *a3, uint8_t a4);
void sub_145234d50(void *a1, void *a2, uint64_t a3);
void sub_145235160(struct s_145235160_0 *a1, struct s_145235160_0 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
