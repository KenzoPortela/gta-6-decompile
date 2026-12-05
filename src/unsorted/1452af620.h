#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452af620_2 s_140950480_1
#define s_1452b02c0_2 s_140950480_1
#define s_1452b0820_0 s_140950480_1
#define s_1452aff60_1 s_1430f55f0_32
#define s_1452b02c0_32 s_1430f55f0_32
#define s_1452afb50_2 s_1452af620_32
#define s_1452af620_33 s_1406ec6c0_32
#define s_1452af620_34 s_1400095e0_32
#define s_1452afb50_32 s_140001550_32
#define s_1452afb50_33 s_140003a10_33
#define s_1452afb50_34 s_14000bb80_33
#define s_1452afb50_35 s_140014c20_0
#define s_1452afcd0_32 s_140040120_33
#define s_1452afec0_0 s_1402339d0_0
#define s_1452afef0_32 s_140005030_32
#define s_1452aff60_32 s_14004cb50_0
#define s_1452b02c0_34 s_14004cb50_0
#define s_1452b02c0_35 s_140073030_34
#define s_1452b02c0_36 s_1400095e0_32
#define s_1452b02c0_37 s_140068c00_35
#define s_1452b02c0_38 s_140032130_34
#define s_1452b02c0_39 s_140b21a10_0
#define s_1452b0820_34 s_140001550_33
#define s_1452b0820_35 s_140032130_34
#define s_1452b0820_36 s_140057c80_38
#define s_145024b40_0 s_140004850_16

struct s_1452af620_32 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452af620_32) == 40, "");
struct s_1452afcd0_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452afcd0_0) == 32, "");
struct s_1452afcd0_1 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452afcd0_1) == 12, "");
struct s_1452b02c0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452b02c0_33) == 32, "");
struct s_1452b0770_0 {
    uint8_t _pad_0x0[4884];
    union { uint32_t f0x1314_32; float f0x1314_f32; };
    union { uint32_t f0x1318_32; float f0x1318_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452b0770_0) == 4892, "");
struct s_1452b0820_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452b0820_2) == 17, "");
struct s_1452b0820_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452b0820_32) == 56, "");
struct s_1452b0820_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[47];
    uint8_t f0x47_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452b0820_33) == 72, "");
struct s_1452b0820_37 {
    uint8_t _pad_0x0[6520];
    uint32_t f0x1978_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452b0820_37) == 6524, "");

struct s_140004850_16;
struct s_140950480_1;
struct s_1452af620_32;
struct s_1452afcd0_0;
struct s_1452afcd0_1;
struct s_1402339d0_0;
struct s_1430f55f0_32;
struct s_140950480_1;
struct s_1452b0770_0;
struct s_140950480_1;
struct s_1452b0820_2;

void sub_1452af620(void *a1, void *a2, struct s_1452af620_2 *a3);
int8_t sub_1452afb50(void *a1, uint8_t a2, struct s_1452afb50_2 *a3);
void *sub_1452afc90(struct s_145024b40_0 *a1);
int8_t sub_1452afcd0(struct s_1452afcd0_0 *a1, struct s_1452afcd0_1 *a2);
int32_t sub_1452afeb0(uint16_t a1, uint32_t a2);
int32_t sub_1452afec0(struct s_1452afec0_0 *a1, uint32_t a2);
int32_t sub_1452afef0(void *a1, uint32_t a2, uint32_t a3);
void sub_1452aff60(uint8_t a1, struct s_1452aff60_1 *a2);
void sub_1452b02c0(uint64_t a1, uint64_t a2, struct s_1452b02c0_2 *a3);
int8_t sub_1452b0740(struct s_1452b0770_0 *a1, void *a2, void *a3);
int8_t sub_1452b0770(struct s_1452b0770_0 *a1, void *a2);
uint64_t sub_1452b0820(struct s_1452b0820_0 *a1, uint32_t a2, struct s_1452b0820_2 *a3);

#ifdef __cplusplus
}
#endif
