#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141748ce0_32 s_1400016d0_33
#define s_141749ad0_0 s_1400016d0_33
#define s_141749d20_33 s_1400016d0_33
#define s_141749ad0_38 s_140068c00_37
#define s_141749d20_32 s_140070be0_32
#define s_141748ce0_36 s_1406046d0_16
#define s_141749210_32 s_14003aff0_32
#define s_141749a60_32 s_140057970_32
#define s_141749ad0_34 s_14000b5b0_33
#define s_141749ad0_35 s_140068c00_35
#define s_141749ad0_36 s_140014250_35
#define s_141749ad0_37 s_140006c10_32
#define s_141749d20_34 s_1400019e0_34
#define s_143354290_0 s_1400016d0_33

struct s_141748ce0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141748ce0_34) == 57, "");
struct s_141748ce0_35 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141748ce0_35) == 33, "");
struct s_141749350_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[116];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t f0x98_8;
    uint8_t f0x99_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141749350_0) == 154, "");
struct s_141749350_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141749350_32) == 57, "");
struct s_141749350_33 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141749350_33) == 64, "");
struct s_141749350_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[13];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[1];
    uint8_t f0x1b_8;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[67];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t f0x78_8;
    uint8_t f0x79_8;
    uint8_t f0x7a_8;
    uint8_t f0x7b_8;
    uint8_t f0x7c_8;
    uint8_t f0x7d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141749350_34) == 126, "");
struct s_141749ad0_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141749ad0_32) == 38, "");
struct s_141749d20_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[160];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[72];
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint8_t f0x114_8;
    uint8_t _pad_0x115[11];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[12];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141749d20_0) == 312, "");
#define s_141748ce0_33 class_1463e5de0
#define s_141749ad0_33 class_1463e5de0

struct s_141749350_0;
struct s_1400016d0_33;
struct s_141749d20_0;
struct s_1400016d0_33;

extern uint64_t g_1499ab870;
extern uint8_t g_1499ab878[];
extern uint32_t g_1499f780c;

void sub_141748ce0(uint64_t a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint32_t a9, uint8_t a10);
int8_t sub_141749210(void *a1, uint32_t a2);
int32_t sub_141749250(uint32_t a1, struct s_143354290_0 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8);
int32_t sub_1417492f0(void *a1, uint32_t a2, void *a3);
void sub_141749350(struct s_141749350_0 *a1);
void *sub_141749a60(uint32_t a1);
void sub_141749ad0(struct s_141749ad0_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6);
int8_t sub_141749d20(struct s_141749d20_0 *a1);

#ifdef __cplusplus
}
#endif
