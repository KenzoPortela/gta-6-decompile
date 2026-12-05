#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443bbcd0_1 s_1400016d0_33
#define s_1443bd060_1 s_1400016d0_33
#define s_1443bd120_1 s_1400016d0_33
#define s_1443bdfa0_0 s_1400016d0_33
#define s_1443bbcd0_35 s_14002fc40_0
#define s_1443bcff0_0 s_1409f2920_38
#define s_1443bd060_0 s_1409f2920_38
#define s_1443bd120_0 s_1409f2920_38
#define s_1443be280_0 s_1409f2920_38
#define s_1443bbb60_32 s_140003340_34
#define s_1443bbc90_32 s_1400189b0_35
#define s_1443bbcd0_2 s_14021df50_1
#define s_1443bbcd0_3 s_14007c4d0_32
#define s_1443bbcd0_34 s_1401506a0_32
#define s_1443bbcd0_36 s_140003340_34
#define s_1443bbcd0_37 s_140480eb0_39
#define s_1443bbcd0_40 s_1426e1770_39
#define s_1443bbcd0_41 s_140225460_33
#define s_1443bbcd0_43 s_140590360_32
#define s_1443bcf10_0 s_1434460e0_32
#define s_1443bd120_32 s_1402ee3f0_32
#define s_1443bd120_33 s_140316980_32
#define s_1443bd120_34 s_1402ee3f0_32
#define s_1443bdfa0_32 s_1402ee3f0_32
#define s_1443be3a0_33 s_140061300_0

struct s_1443bbcd0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[24];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[24];
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint8_t _pad_0x54[24];
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint8_t _pad_0x70[24];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[24];
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[24];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[24];
            uint32_t f0xdc_32;
            uint8_t _pad_0xe0[24];
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[24];
            uint32_t f0x114_32;
            uint8_t _pad_0x118[24];
            union { uint32_t f0x130_32; float f0x130_f32; };
            union { uint32_t f0x134_32; float f0x134_f32; };
            union { uint32_t f0x138_32; float f0x138_f32; };
            union { uint32_t f0x13c_32; float f0x13c_f32; };
            union { uint32_t f0x140_32; float f0x140_f32; };
            uint8_t _pad_0x144[12];
            uint32_t f0x150_32;
            uint32_t f0x154_32;
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
            uint8_t _pad_0x160[64];
            uint32_t f0x1a0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[312];
            uint64_t f0x138_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443bbcd0_0) == 420, "");
struct s_1443bbcd0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[784];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443bbcd0_32) == 840, "");
struct s_1443bbcd0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443bbcd0_33) == 40, "");
struct s_1443bbcd0_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443bbcd0_38) == 48, "");
struct s_1443bbcd0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443bbcd0_39) == 24, "");
struct s_1443bbcd0_42 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[6888];
    uint32_t f0x1af0_32;
    uint8_t _pad_0x1af4[956];
    uint32_t f0x1eb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443bbcd0_42) == 7860, "");
struct s_1443be3a0_32 {
    uint8_t _pad_0x0[7984];
    uint64_t f0x1f30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443be3a0_32) == 7992, "");

struct class_1465f6488;
struct s_1443bbcd0_0;
struct s_1400016d0_33;
struct s_14021df50_1;
struct s_14007c4d0_32;
struct s_1434460e0_32;
struct s_1409f2920_38;
struct s_1409f2920_38;
struct s_1400016d0_33;
struct s_1409f2920_38;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1409f2920_38;

extern const uint8_t g_1467672a4[];
extern uint64_t g_149c3a990;

void sub_1443bbb60(void);
void *sub_1443bbb80(void);
void sub_1443bbc90(void);
void sub_1443bbcd0(struct s_1443bbcd0_0 *a1, struct s_1443bbcd0_1 *a2, struct s_1443bbcd0_2 *a3, struct s_1443bbcd0_3 *a4);
void sub_1443bcf10(struct s_1443bcf10_0 *a1);
struct s_1443bcff0_0 *sub_1443bcff0(struct s_1443bcff0_0 *a1, uint32_t a2);
uint64_t sub_1443bd060(struct s_1443bd060_0 *a1, struct s_1443bd060_1 *a2, uint8_t a3);
void sub_1443bd100(struct s_1443bd060_0 *a1);
uint64_t sub_1443bd120(struct s_1443bd120_0 *a1, struct s_1443bd120_1 *a2);
uint64_t sub_1443bdfa0(struct s_1443bdfa0_0 *a1, void *a2);
int32_t sub_1443be280(struct s_1443be280_0 *a1, void *a2);
void sub_1443be3a0(uint32_t a1, void *a2);
float sub_1443be3f0(float a1);

#ifdef __cplusplus
}
#endif
