#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b195a0_41 s_1402bc1e0_32
#define s_145b195a0_45 s_1402bc1e0_32
#define s_145b195a0_32 s_1402bd670_32
#define s_145b195a0_47 s_1402bd670_32
#define s_145b195a0_46 s_140596330_39
#define s_145b19b10_0 s_144d55b50_0
#define s_145b19b10_1 s_144d56710_0
#define s_145b19560_0 s_144d7c3f0_0
#define s_145b195a0_34 s_1405951c0_32
#define s_145b195a0_36 s_1405951c0_32
#define s_145b195a0_38 s_1405951c0_32
#define s_145b195a0_40 s_140bd5d80_36
#define s_145b195a0_44 s_140bd5d80_36
#define s_145b195a0_48 s_140003730_35
#define s_145b195a0_49 s_140003730_35
#define s_145b195a0_50 s_1400c3e00_32
#define s_145b19c20_0 s_14000b810_32
#define s_145b19c20_32 s_140026960_0
#define s_141126b80_0 s_1402bc1e0_32
#define s_141126d90_0 s_1402bfcf0_34
#define s_141827150_1 s_14110be40_32
#define s_144d55b50_0 s_144d50d70_1

struct s_145b19540_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b19540_2) == 24, "");
struct s_145b195a0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[24];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[24];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[24];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[24];
    union { uint64_t f0xf0_64; double f0xf0_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b195a0_2) == 248, "");
struct s_145b195a0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b195a0_33) == 66, "");
struct s_145b195a0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b195a0_35) == 48, "");
struct s_145b195a0_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b195a0_37) == 48, "");
struct s_145b195a0_39 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b195a0_39) == 48, "");
struct s_145b195a0_43 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b195a0_43) == 48, "");
#define s_145b195a0_42 class_146568df0
#define s_145b195a0_3 class_14663f008

struct class_14663f008;
struct s_1402bc1e0_32;
struct s_1402bfcf0_34;
struct s_14110be40_32;
struct s_145b19540_2;
struct s_144d7c3f0_0;
struct s_145b195a0_2;
struct s_144d50d70_1;
struct s_144d56710_0;
struct s_14000b810_32;

int8_t sub_145b19540(uint64_t a1, uint64_t a2, struct s_145b19540_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6);
int8_t sub_145b19560(struct s_145b19560_0 *a1, uint32_t a2, struct s_145b195a0_2 *a3);
void sub_145b195a0(void *a1, uint32_t a2, struct s_145b195a0_2 *a3, struct class_14663f008 *a4);
void sub_145b19b10(struct s_145b19b10_0 *a1, struct s_145b19b10_1 *a2);
int32_t sub_145b19b70(struct s_141126b80_0 *a1, struct s_141827150_1 *a2, void *a3, struct s_141126d90_0 *a4);
void sub_145b19c20(struct s_145b19c20_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
