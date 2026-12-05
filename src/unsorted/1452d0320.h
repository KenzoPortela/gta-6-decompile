#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452d0320_0 s_1404cff80_0
#define s_1452d0320_33 s_1404cff80_32
#define s_1452d0320_32 s_1400882c0_35
#define s_1452d0550_32 s_140001550_32
#define s_1452d0550_33 s_140003a10_33
#define s_1452d0590_32 s_140001550_32
#define s_1452d0590_33 s_140003a10_33
#define s_1452d08d0_32 s_140001550_32
#define s_1452d08d0_33 s_140003a10_33
#define s_1452d0d00_0 s_140005a50_0
#define s_1452d0d00_32 s_1404d1d10_32
#define s_1452d0d00_33 s_140490ae0_38
#define s_1452d0d00_34 s_140005a50_0
#define s_1452d0d00_36 s_1400d0d50_35

struct s_1452d0590_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[184];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[40];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d0590_0) == 280, "");
struct s_1452d0590_1 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[84];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[20];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[168];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[47];
    uint16_t f0x180_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d0590_1) == 386, "");
struct s_1452d08d0_0 {
    uint8_t _pad_0x0[161];
    uint8_t f0xa1_8;
    uint8_t f0xa2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d08d0_0) == 163, "");
struct s_1452d0d00_35 {
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d0d00_35) == 57, "");

struct s_1404cff80_0;
struct s_1452d0590_0;
struct s_1452d0590_1;
struct s_1452d08d0_0;
struct s_140005a50_0;

extern const uint8_t g_14615d048[];
extern const uint8_t g_14615d050[];

int8_t sub_1452d0320(struct s_1452d0320_0 *a1);
void sub_1452d0550(void *a1);
int8_t sub_1452d0590(struct s_1452d0590_0 *a1, struct s_1452d0590_1 *a2);
int8_t sub_1452d08d0(struct s_1452d08d0_0 *a1, void *a2);
void sub_1452d0d00(struct s_1452d0d00_0 *a1, float a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10);

#ifdef __cplusplus
}
#endif
