#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445f1a40_1 s_1402bc1e0_32
#define s_1445f1a40_33 s_1402bd670_32
#define s_1445f1a40_35 s_1402bd670_32
#define s_1445f1a40_36 s_1402bd670_32
#define s_1445f1a40_37 s_1402bd670_32
#define s_1445f1a40_38 s_1402bd670_32
#define s_1445f1a40_39 s_1402bd670_32
#define s_1445f1a40_40 s_1402bd670_32
#define s_1445f1a40_42 s_1402bd670_32
#define s_1445f1a40_45 s_1402bd670_32
#define s_1445f1a40_46 s_1402bd670_32
#define s_1445f1a40_47 s_1402bd670_32
#define s_1445f1a40_48 s_1402bd670_32
#define s_1445f1a40_49 s_1402bd670_32
#define s_1445f1a40_50 s_1402bd670_32
#define s_1445f1a40_34 s_140596330_39
#define s_1445f1a40_32 s_140d047b0_32
#define s_1445f1a40_41 s_14001a900_38
#define s_1445f1a40_43 s_14001a900_38
#define s_1445f2800_35 s_140bd7660_34
#define s_1445d6a30_0 s_140b5ca60_32

struct s_1445f1a40_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445f1a40_0) == 32, "");
struct s_1445f1a40_51 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[8];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445f1a40_51) == 72, "");
struct s_1445f2800_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445f2800_0) == 24, "");
struct s_1445f2800_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445f2800_32) == 64, "");
struct s_1445f2800_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445f2800_33) == 160, "");
struct s_1445f2800_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445f2800_34) == 24, "");
struct s_1445f2a40_16 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445f2a40_16) == 72, "");
#define s_1445f1a40_44 class_146568df0

struct class_14663f3e0;
struct s_140b5ca60_32;
struct s_1445f1a40_0;
struct s_1402bc1e0_32;
struct s_1445f2800_0;
struct s_1445f2a40_16;

extern const uint8_t g_14663f3e0[];
extern const uint8_t g_14674ac90[];

void sub_1445f1a40(struct s_1445f1a40_0 *a1, struct s_1445f1a40_1 *a2, uint32_t a3, void *a4);
void sub_1445f2800(struct s_1445f2800_0 *a1, void *a2, struct s_1445d6a30_0 *a3);

#ifdef __cplusplus
}
#endif
