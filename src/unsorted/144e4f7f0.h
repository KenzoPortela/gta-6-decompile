#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e50640_0 s_140008b80_1
#define s_144e50760_0 s_140008b80_1
#define s_144e50940_32 s_140008b80_1
#define s_144e50c60_0 s_140008b80_1
#define s_144e50c70_0 s_140008b80_1
#define s_144e50940_1 s_144e4f7f0_32
#define s_144e4f7f0_34 s_1400b64e0_34
#define s_144e4f7f0_35 s_140006c10_32
#define s_144e4f7f0_36 s_140006c10_32
#define s_144e4f7f0_37 s_14007c4d0_32
#define s_144e4f7f0_38 s_14007c4d0_32
#define s_144e4f7f0_39 s_140014c20_0
#define s_144e4f7f0_40 s_140014c20_0
#define s_144e4f7f0_41 s_140001550_33
#define s_144e4f7f0_42 s_140001550_33
#define s_144e507f0_32 s_140001550_32
#define s_144e507f0_33 s_140003a10_33
#define s_144e507f0_34 s_14001a000_35

struct s_144e4f7f0_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[24];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
    uint8_t _pad_0xba[118];
    uint16_t f0x130_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e4f7f0_32) == 306, "");
struct s_144e4f7f0_33 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[14];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[22];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[72];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[6];
    uint64_t f0x90_64;
    uint16_t f0x98_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e4f7f0_33) == 154, "");
struct s_144e50760_32 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[39];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[776];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e50760_32) == 840, "");
struct s_144e507f0_0 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[52];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e507f0_0) == 128, "");
struct s_144e50940_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e50940_0) == 106, "");

struct s_140008b80_1;
struct s_140008b80_1;
struct s_144e507f0_0;
struct s_144e50940_0;
struct s_144e4f7f0_32;
struct s_140008b80_1;
struct s_140008b80_1;

extern uint32_t g_14ab49108;
extern uint32_t g_14ab4910c;
extern uint32_t g_14ab4a7c8;
extern uint32_t g_14ab4a7cc;

uint64_t sub_144e4f7f0(void *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9);
int16_t sub_144e50630(uint16_t a1);
int32_t sub_144e50640(struct s_144e50640_0 *a1);
float sub_144e506a0(float a1, float a2, float a3);
uint128_t sub_144e506f0(void *a1, void *a2, float a3, uint128_t a4);
float sub_144e50740(float a1, uint8_t a2);
int8_t sub_144e50760(struct s_144e50760_0 *a1, uint128_t a2, void *a3);
float sub_144e507f0(struct s_144e507f0_0 *a1);
float sub_144e50940(struct s_144e50940_0 *a1, struct s_144e50940_1 *a2, uint32_t a3, uint8_t a4, uint64_t a5, uint32_t a6, uint8_t a7);
void sub_144e50c60(struct s_144e50c60_0 *a1, float a2);
void sub_144e50c70(struct s_144e50c70_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
