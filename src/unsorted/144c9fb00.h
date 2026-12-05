#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ca04d0_32 s_1400016d0_33
#define s_144c9fcb0_34 s_140070be0_32
#define s_144ca04d0_36 s_140070be0_32
#define s_144c9fb00_1 s_140003fc0_0
#define s_144c9fb00_2 s_140003fc0_0
#define s_144c9fb00_32 s_140384c90_32
#define s_144ca04d0_0 s_144c9fcb0_0
#define s_144ca0f30_0 s_144c9fcb0_0
#define s_144c9fcb0_2 s_1400095e0_32
#define s_144c9fcb0_3 s_1400095e0_32
#define s_144ca04d0_33 s_144c9fcb0_32
#define s_144ca0f30_32 s_144c9fcb0_32
#define s_144c9fcb0_33 s_140fd90f0_32
#define s_144ca04d0_34 s_140fd90f0_32
#define s_144ca04d0_35 s_1400019e0_34
#define s_144ca0db0_32 s_140384c90_32

struct s_144c9fb00_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c9fb00_0) == 64, "");
struct s_144c9fb00_34 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[16];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c9fb00_34) == 88, "");
struct s_144c9fcb0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[80];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c9fcb0_0) == 168, "");
struct s_144c9fcb0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[36];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
            union { uint32_t f0x64_32; float f0x64_f32; };
            uint8_t _pad_0x68[4];
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint8_t f0x74_8;
            uint8_t f0x75_8;
            uint8_t f0x76_8;
            uint8_t _pad_0x77[1];
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            union { uint32_t f0x80_32; float f0x80_f32; };
            union { uint32_t f0x84_32; float f0x84_f32; };
            uint64_t f0x88_64;
            uint8_t f0x90_8;
            uint8_t f0x91_8;
            uint8_t _pad_0x92[2];
            uint32_t f0x94_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[115];
            uint8_t f0x73_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c9fcb0_32) == 152, "");
struct s_144ca0db0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ca0db0_0) == 68, "");
struct s_144ca0db0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ca0db0_33) == 16, "");
struct s_144ca0db0_34 {
    uint8_t _pad_0x0[364];
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
    uint8_t _pad_0x178[12];
    uint32_t f0x184_32;
    uint64_t f0x188_64;
    uint8_t _pad_0x190[12];
    uint32_t f0x19c_32;
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[20];
    uint32_t f0x1bc_32;
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[12];
    uint32_t f0x1d4_32;
    uint64_t f0x1d8_64;
    uint8_t _pad_0x1e0[12];
    uint32_t f0x1ec_32;
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ca0db0_34) == 504, "");
#define s_144c9fb00_33 class_146707380

struct s_144c9fb00_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_144c9fcb0_0;
struct s_1400095e0_32;
struct s_1400095e0_32;
struct s_144c9fcb0_0;
struct s_144ca0db0_0;
struct s_144c9fcb0_0;

void sub_144c9fb00(struct s_144c9fb00_0 *a1, struct s_144c9fb00_1 *a2, struct s_144c9fb00_2 *a3);
uint64_t sub_144c9fcb0(struct s_144c9fcb0_0 *a1, uint64_t a2, struct s_144c9fcb0_2 *a3, struct s_144c9fcb0_3 *a4);
uint64_t sub_144ca04d0(struct s_144ca04d0_0 *a1, uint64_t a2);
void sub_144ca0db0(struct s_144ca0db0_0 *a1, void *a2, void *a3);
void sub_144ca0f30(struct s_144ca0f30_0 *a1);

#ifdef __cplusplus
}
#endif
