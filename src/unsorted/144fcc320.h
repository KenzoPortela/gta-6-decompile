#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fcc5d0_0 s_1414d1d80_0
#define s_144fcccc0_0 s_1414d1d80_0
#define s_144fcc320_32 s_1414d1d00_32
#define s_144fcc320_33 s_140050480_35
#define s_144fcc530_32 s_140001550_32
#define s_144fcc530_33 s_140003a10_33
#define s_144fcc530_34 s_140003a10_33
#define s_144fcc8f0_0 s_140005030_32
#define s_144fcc8f0_34 s_1412cec70_32
#define s_144fcccc0_1 s_1400155c0_1
#define s_1414d1d80_0 s_140005030_32

struct s_144fcc8f0_16 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[1];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fcc8f0_16) == 32, "");
struct s_144fcc8f0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[1];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fcc8f0_32) == 32, "");
struct s_144fcc8f0_33 {
    uint8_t _pad_0x0[9];
    uint8_t f0x9_8;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fcc8f0_33) == 32, "");
struct s_144fcccc0_3 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[808];
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fcccc0_3) == 824, "");
#define s_144fcc320_0 class_14646f650
#define s_144fcc4b0_0 class_14646f650
#define s_144fcc4f0_0 class_146514960

struct class_14646f650;
struct class_146514850;
struct class_146514960;
#define s_144fcc4b0_0 class_14646f650
struct class_14646f650;
#define s_144fcc4f0_0 class_146514960
struct class_146514960;
struct s_140005030_32;
struct s_140005030_32;
struct s_140005030_32;
struct s_1400155c0_1;
struct s_144fcccc0_3;

void sub_144fcc320(struct class_14646f650 *a1, void *a2);
void *sub_144fcc4b0(struct s_144fcc4b0_0 *a1, uint32_t a2, uint8_t a3);
uint64_t sub_144fcc4f0(struct s_144fcc4f0_0 *a1);
void *sub_144fcc530(void);
void sub_144fcc5d0(struct s_144fcc5d0_0 *a1, uint32_t a2, struct class_146514960 *a3, struct class_14646f650 *a4, uint64_t a5);
void class_146514850__vf32(struct class_146514850 *self, struct s_144fcc8f0_0 *a2, void *a3, void *a4);
void sub_144fcc8f0(struct s_144fcc8f0_0 *a1, uint64_t a2, void *a3, struct class_146514850 *a4, uint64_t a5);
void *sub_144fccc10(void);
void sub_144fcccc0(struct s_144fcccc0_0 *a1, struct s_144fcccc0_1 *a2, void *a3, struct s_144fcccc0_3 *a4);

#ifdef __cplusplus
}
#endif
