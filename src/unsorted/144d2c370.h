#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d2c370_33 s_1402bc1e0_32
#define s_144d2c3d0_33 s_1402bc1e0_32
#define s_144d2c3d0_40 s_1402bc1e0_32
#define s_144d2c370_35 s_1402bd670_32
#define s_144d2c3d0_37 s_1402bd670_32
#define s_144d2c3d0_38 s_1402bd670_32
#define s_144d2c780_33 s_1402bd670_32
#define s_144d2c370_34 s_140596330_39
#define s_144d2c3d0_36 s_140596330_39
#define s_144d2c3d0_34 s_140d42660_33
#define s_144d2c370_32 s_140bd5d80_36
#define s_144d2c3d0_32 s_140d04b00_32
#define s_144d2c3d0_35 s_140096f50_129
#define s_144d2c6e0_1 s_140adf960_34
#define s_144d2c6e0_32 s_140003340_34
#define s_144d2c700_32 s_140082520_32
#define s_144d2c700_33 s_140adf960_34
#define s_144d2c700_34 s_140242ce0_33
#define s_144d2c780_32 s_140b570b0_1
#define s_144d2c780_34 s_1412dc7a0_34
#define s_144d2c780_35 s_140adf960_34

struct s_144d2c370_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d2c370_0) == 84, "");
struct s_144d2c3d0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d2c3d0_0) == 48, "");
struct s_144d2c6e0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d2c6e0_2) == 24, "");
struct s_144d2c700_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d2c700_2) == 24, "");
struct s_144d2c780_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[160];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d2c780_1) == 185, "");
struct s_144d2c780_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d2c780_2) == 24, "");
#define s_144d2c3d0_39 class_14663e220
#define s_144d2c780_36 class_14663e700
#define s_144d2c3d0_41 class_14672e790

struct s_144d2c370_0;
struct s_144d2c3d0_0;
struct s_140adf960_34;
struct s_144d2c6e0_2;
struct s_144d2c700_2;
struct s_144d2c780_1;
struct s_144d2c780_2;

void sub_144d2c370(struct s_144d2c370_0 *a1, uint32_t a2);
void sub_144d2c3d0(struct s_144d2c3d0_0 *a1, void *a2, void *a3);
void class_14672f040__vf16(uint64_t a1, struct s_144d2c6e0_1 *a2, struct s_144d2c6e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_144d2c700(uint64_t a1, uint64_t a2, struct s_144d2c700_2 *a3, uint64_t a4);
void sub_144d2c780(uint64_t a1, struct s_144d2c780_1 *a2, struct s_144d2c780_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
