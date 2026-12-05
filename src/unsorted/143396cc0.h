#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143397c60_32 s_140070be0_32
#define s_143396cc0_32 s_1400095a0_32
#define s_143396cc0_36 s_1400095a0_32
#define s_143396cc0_39 s_14167ac30_35
#define s_143396cc0_40 s_1400095a0_32
#define s_143396cc0_43 s_14167ac30_43
#define s_143396cc0_45 s_1400095a0_32
#define s_143396cc0_47 s_14003d350_38
#define s_143397a30_33 s_1401f7500_156
#define s_143397a30_34 s_14001b020_1
#define s_143397a30_35 s_1400c0460_35
#define s_143397a30_37 s_1400019e0_34

struct s_143396cc0_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint16_t f0x4_16;
            uint16_t f0x6_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143396cc0_0) == 8, "");
struct s_143396cc0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143396cc0_33) == 16, "");
struct s_143396cc0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143396cc0_34) == 40, "");
struct s_143396cc0_35 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[36];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143396cc0_35) == 120, "");
struct s_143396cc0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143396cc0_37) == 16, "");
struct s_143396cc0_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143396cc0_38) == 40, "");
struct s_143396cc0_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143396cc0_41) == 16, "");
struct s_143396cc0_42 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143396cc0_42) == 40, "");
struct s_143396cc0_46 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143396cc0_46) == 341, "");
struct s_143397a30_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143397a30_0) == 24, "");
struct s_143397a30_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143397a30_32) == 160, "");
struct s_143397a30_36 {
    uint8_t _pad_0x0[300];
    uint32_t f0x12c_32;
    union { uint32_t f0x130_32; float f0x130_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143397a30_36) == 308, "");
struct s_143397c60_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[72];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143397c60_0) == 113, "");
#define s_143396cc0_44 class_146208640

struct s_143396cc0_0;
struct s_143397a30_0;
struct s_143397c60_0;

void sub_143396cc0(struct s_143396cc0_0 *a1);
void sub_143397a30(struct s_143397a30_0 *a1);
uint64_t sub_143397c60(struct s_143397c60_0 *a1);

#ifdef __cplusplus
}
#endif
