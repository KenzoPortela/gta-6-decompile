#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14503e350_0 s_140181fb0_3
#define s_14503e890_2 s_140181fb0_3
#define s_14503e1d0_1 s_140184d90_1
#define s_14503e140_0 s_140d46430_0
#define s_14503d800_1 s_1400bf940_32
#define s_14503d800_34 s_1400560b0_39
#define s_14503d800_35 s_140014c20_0
#define s_14503d800_36 s_1401811e0_34
#define s_14503d800_37 s_14012ea30_0
#define s_14503d800_40 s_1400560b0_39
#define s_14503d800_41 s_140014c20_0
#define s_14503d800_44 s_14503d800_43
#define s_14503d800_45 s_1400bf940_32
#define s_14503d800_46 s_1401811e0_34
#define s_14503e0d0_32 s_1400095a0_32
#define s_14503e110_0 s_140004ce0_1
#define s_14503e1d0_32 s_140001550_32
#define s_14503e1d0_33 s_140001550_33
#define s_14503e1d0_34 s_140001550_33
#define s_14503ea10_32 s_140003ab0_36
#define s_14503ea10_35 s_140006c10_32
#define s_14503ea10_36 s_140059e60_1
#define s_14503ea10_37 s_140093020_32
#define s_14503f210_32 s_14003d350_38
#define s_14503f210_33 s_140093020_32

struct s_14503d800_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[40];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[1];
    uint8_t f0xba_8;
    uint8_t _pad_0xbb[5];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[12];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503d800_0) == 224, "");
struct s_14503d800_32 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503d800_32) == 8, "");
struct s_14503d800_38 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503d800_38) == 56, "");
struct s_14503d800_43 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503d800_43) == 16, "");
struct s_14503e5e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[71];
    uint8_t f0x4f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503e5e0_32) == 80, "");
struct s_14503e770_3 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[16];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[16];
    uint32_t f0x8c_32;
    uint8_t f0x90_8;
    uint8_t _pad_0x91[59];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[12];
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503e770_3) == 224, "");
struct s_14503e770_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503e770_32) == 32, "");
struct s_14503ea10_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503ea10_2) == 20, "");
struct s_14503ea10_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503ea10_34) == 40, "");
struct s_14503ea10_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[52];
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503ea10_38) == 112, "");
struct s_14503ea10_39 {
    uint8_t _pad_0x0[75];
    uint8_t f0x4b_8;
    uint8_t _pad_0x4c[20];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint32_t f0x64_32;
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503ea10_39) == 112, "");
struct s_14503f0d0_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503f0d0_2) == 24, "");
struct s_14503f210_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[22];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503f210_0) == 64, "");
#define s_14503e5b0_0 class_146568df0
#define s_14503e5c0_0 class_146568df0
#define s_14503e350_32 class_146631fc0
#define s_14503e890_0 class_146631fc0
#define s_14503d800_33 class_146632810
#define s_14503d800_42 class_146632810
#define s_14503ea10_0 class_146632810
#define s_14503ea10_33 class_146632810
#define s_14503d800_39 class_146634390

struct class_146632810;
struct class_146632990;
struct s_14503d800_0;
struct s_1400bf940_32;
struct s_140004ce0_1;
struct s_140d46430_0;
struct s_140184d90_1;
struct s_140181fb0_3;
#define s_14503e5b0_0 class_146568df0
struct class_146568df0;
#define s_14503e5c0_0 class_146568df0
struct class_146568df0;
struct s_14503e770_3;
#define s_14503e890_0 class_146631fc0
struct class_146631fc0;
struct s_140181fb0_3;
struct s_14503ea10_2;
struct s_14503f0d0_2;
struct s_14503f210_0;

extern uint8_t g_149e30230[];
extern v128_t g_149e30490;
extern uint32_t g_149e304a0;

void sub_14503d800(struct s_14503d800_0 *a1, struct s_14503d800_1 *a2);
void *sub_14503e0d0(void *a1);
void *sub_14503e100(void *a1, uint32_t a2);
struct s_14503e110_0 *sub_14503e110(struct s_14503e110_0 *a1, void *a2);
void *sub_14503e140(struct s_14503e140_0 *a1, uint32_t a2);
void *sub_14503e1a0(int32_t a1);
uint128_t sub_14503e1b0(void *a1, void *a2, void *a3);
void *sub_14503e1d0(void *a1, struct s_14503e1d0_1 *a2);
void sub_14503e350(struct s_14503e350_0 *a1, uint64_t a2, void *a3);
void sub_14503e5b0(struct s_14503e5b0_0 *a1);
void sub_14503e5c0(struct s_14503e5c0_0 *a1);
void class_146632810__vf9(struct class_146632810 *self, void *a2, uint32_t a3);
int8_t class_146632810__vf11(struct class_146632810 *self);
uint64_t class_146632990__vf4(struct class_146632990 *self, void *a2, void *a3, struct s_14503e770_3 *a4, uint32_t a5);
void sub_14503e890(struct s_14503e890_0 *a1, uint64_t a2, struct s_14503e890_2 *a3);
void sub_14503ea10(struct class_146632810 *a1, uint64_t a2, struct s_14503ea10_2 *a3, uint32_t a4);
int8_t class_146632810__vf10(struct class_146632810 *self, uint64_t a2, struct s_14503f0d0_2 *a3, uint64_t a4);
void sub_14503f210(struct s_14503f210_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
