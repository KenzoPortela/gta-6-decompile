#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14453eb60_36 s_14002ca80_1
#define s_14453e4f0_35 s_1404a7310_2
#define s_14453e4f0_33 s_140057960_0
#define s_14453e4f0_34 s_140219d90_36
#define s_14453e4f0_37 s_1401279b0_32
#define s_14453e4f0_38 s_1401279b0_32
#define s_14453eb30_32 s_142423f70_32
#define s_14453eb60_32 s_140088aa0_34
#define s_14453eb60_33 s_140001440_32
#define s_14453eb60_34 s_14000e2a0_37
#define s_14453eb60_37 s_1400095a0_32
#define s_14453eb60_40 s_142e1a360_36
#define s_14453eb60_41 s_1400095a0_32
#define s_14453eb60_42 s_140359540_33
#define s_14453eb60_43 s_140026960_0
#define s_14453f4d0_1 s_1412af7c0_34
#define s_14453f4d0_32 s_140e268f0_33
#define s_14453f4d0_34 s_14000e2a0_37
#define s_14453f4d0_35 s_140001440_32
#define s_14453f8a0_32 s_14453f8a0_16
#define s_14453f9b0_0 s_140001440_32
#define s_14453f9b0_32 s_140014250_35
#define s_14453fa30_33 s_14002e3c0_35
#define s_14453fa30_37 s_140039400_35
#define s_14453fa30_38 s_140003c30_33
#define s_14453fca0_41 s_14000e2a0_37

struct s_14453e4f0_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453e4f0_36) == 20, "");
struct s_14453eb60_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[6];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453eb60_16) == 32, "");
struct s_14453eb60_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453eb60_38) == 16, "");
struct s_14453eb60_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453eb60_39) == 40, "");
struct s_14453f8a0_16 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453f8a0_16) == 48, "");
struct s_14453fa30_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453fa30_32) == 40, "");
struct s_14453fa30_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453fa30_34) == 48, "");
struct s_14453fa30_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453fa30_35) == 40, "");
struct s_14453fa30_36 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453fa30_36) == 156, "");
struct s_14453fca0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[34];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[12];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453fca0_32) == 73, "");
struct s_14453fca0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453fca0_33) == 48, "");
struct s_14453fca0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453fca0_34) == 40, "");
struct s_14453fca0_35 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[26];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453fca0_35) == 156, "");
struct s_14453fca0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[103];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[26];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453fca0_36) == 156, "");
struct s_14453fca0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453fca0_37) == 48, "");
struct s_14453fca0_38 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[95];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[16];
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[4];
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            uint8_t _pad_0xac[4];
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[28];
            uint32_t f0xd4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[154];
            uint16_t f0x9a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453fca0_38) == 216, "");
struct s_14453fca0_39 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[11];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453fca0_39) == 40, "");
struct s_14453fca0_40 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[95];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[16];
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[4];
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            uint8_t _pad_0xac[4];
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[28];
            uint32_t f0xd4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[154];
            uint16_t f0x9a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453fca0_40) == 216, "");
#define s_14453eb60_35 class_146208640
#define s_14453e4f0_32 class_1465fb480
#define s_14453f4d0_33 class_1465fb480
#define s_14453fa30_0 class_14662d5b0
#define s_14453fca0_0 class_14662d5b0

struct class_14662d5b0;
struct s_14453eb60_16;
struct s_1412af7c0_34;
struct s_140001440_32;
#define s_144da3250_0 class_1465fb480
struct class_1465fb480;

void *class_14662d5b0__vf7(uint64_t a1, void *a2);
uint64_t class_14662d5b0__vf8(void);
void sub_14453f8a0(struct s_144da3250_0 *a1, void *a2, void *a3);
void sub_14453f9b0(struct s_14453f9b0_0 *a1);
void sub_14453fa30(struct class_14662d5b0 *a1);
void sub_14453fca0(struct class_14662d5b0 *a1);
void sub_1445406b0(struct s_144da3250_0 *a1);

#ifdef __cplusplus
}
#endif
