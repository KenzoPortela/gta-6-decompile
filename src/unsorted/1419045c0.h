#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141904670_0 s_1407e9180_32
#define s_141904a40_32 s_1407e9180_32
#define s_141904ba0_32 s_1407e9180_32
#define s_1419047c0_32 s_1419046d0_32
#define s_141904a40_33 s_1400c87d0_33
#define s_141904a40_34 s_140191490_34
#define s_141904ba0_34 s_1409591d0_34
#define s_141904d50_32 s_1403b6550_33
#define s_141904d50_33 s_1403b6550_33
#define s_141904d50_34 s_1403b6550_33
#define s_141904d50_35 s_1403b6550_33

struct s_1419045c0_1 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    union { uint64_t f0x68_64; double f0x68_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419045c0_1) == 112, "");
struct s_1419046d0_32 {
    uint8_t _pad_0x0[1121];
    uint8_t f0x461_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419046d0_32) == 1122, "");
struct s_1419047c0_1 {
    uint8_t _pad_0x0[1444];
    uint32_t f0x5a4_32;
    uint8_t _pad_0x5a8[48];
    uint64_t f0x5d8_64;
    uint8_t _pad_0x5e0[24];
    union { uint64_t f0x5f8_64; double f0x5f8_f64; };
    uint8_t _pad_0x600[36];
    uint32_t f0x624_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419047c0_1) == 1576, "");
struct s_141904900_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1104];
    uint32_t f0x458_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141904900_32) == 1116, "");
struct s_141904ba0_33 {
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141904ba0_33) == 136, "");
struct s_141904d50_0 {
    uint8_t _pad_0x0[1348];
    uint32_t f0x544_32;
    uint64_t f0x548_64;
    uint8_t _pad_0x550[152];
    uint64_t f0x5e8_64;
    uint8_t _pad_0x5f0[67];
    uint8_t f0x633_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141904d50_0) == 1588, "");
#define s_141904a40_0 class_1466264d0
#define s_141904ba0_0 class_1466264d0
#define s_1419046d0_0 class_146627e80
#define s_141904900_0 class_146627e80

struct class_1466261a0;
struct class_1466263c0;
struct class_1466264d0;
struct class_1466266f0;
struct class_146627e80;
#define s_1407e4880_0 class_146627e80
struct class_146627e80;
struct s_1419045c0_1;
struct s_1407e9180_32;
struct s_1419047c0_1;
#define s_141904a40_0 class_1466264d0
struct class_1466264d0;
#define s_141904ba0_0 class_1466264d0
struct class_1466264d0;
struct s_141904d50_0;
struct s_144525b00_1;

int32_t sub_141904670(struct s_141904670_0 *a1, struct s_1407e4880_0 *a2, uint8_t a3, uint64_t a4);
void *sub_1419046d0(struct class_146627e80 *a1, struct s_144525b00_1 *a2);
void sub_1419047c0(struct class_146627e80 *a1, struct s_1419047c0_1 *a2, struct class_1466263c0 *a3, double a4, uint64_t a5);
double sub_141904900(struct class_146627e80 *a1);
uint128_t sub_141904a40(struct s_141904a40_0 *a1);
uint128_t sub_141904ba0(struct s_141904ba0_0 *a1);
void sub_141904d50(struct s_141904d50_0 *a1, double a2);

#ifdef __cplusplus
}
#endif
