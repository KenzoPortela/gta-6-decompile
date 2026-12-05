#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144eba640_0 s_140071dc0_0
#define s_144eba780_33 s_140071dc0_0
#define s_144eba940_0 s_140071dc0_0
#define s_144eba940_33 s_140071ee0_32
#define s_144eba780_32 s_140090d20_32
#define s_144eb94c0_0 s_1400f4b50_32
#define s_144eba160_0 s_1401decb0_0
#define s_144eb9f30_32 s_1401decb0_36
#define s_144eb9f30_36 s_1401decb0_37
#define s_144ebacc0_0 s_143b66ac0_0
#define s_144eb9380_32 s_143b2dd90_0
#define s_144eb9480_0 s_144eb9380_33
#define s_144eba1e0_0 s_144eb9380_33
#define s_144eb94a0_0 s_14051a380_32
#define s_144eb95f0_0 s_140004550_0
#define s_144eb9720_1 s_140d5cda0_32
#define s_144eb9ab0_32 s_14005d3e0_34
#define s_144eb9f30_0 s_144eb9ba0_1
#define s_144eb9f30_34 s_144eb9ba0_32
#define s_144eb9ba0_33 s_14003aff0_32
#define s_144eb9f30_33 s_14001b020_1
#define s_144eb9f30_35 s_1400f2190_33
#define s_144eba100_32 s_140001550_33
#define s_144eba160_32 s_1401aded0_32
#define s_144eba5f0_34 s_1400bf940_32
#define s_144eba780_34 s_140003340_34
#define s_144eba840_32 s_14001b020_1
#define s_144eba940_32 s_14001a900_38
#define s_144eba940_35 s_1400065c0_32
#define s_144ebac80_32 s_1400548c0_40
#define s_144ea8860_1 s_1407f9c00_2
#define s_1407f9c00_2 s_1400044d0_32

struct s_144eb9380_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[2];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[32];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[88];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[8];
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[141];
    uint8_t f0x161_8;
    uint8_t _pad_0x162[6];
    uint8_t f0x168_8;
    uint8_t _pad_0x169[23];
    uint8_t f0x180_8;
    uint8_t _pad_0x181[15];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb9380_33) == 404, "");
struct s_144eb96a0_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb96a0_0) == 16, "");
struct s_144eb9720_0 {
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[230];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb9720_0) == 344, "");
struct s_144eb9ba0_0 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[128];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb9ba0_0) == 164, "");
struct s_144eb9ba0_1 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t _pad_0x6[2];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint16_t f0x4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb9ba0_1) == 16, "");
struct s_144eb9ba0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[16];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eb9ba0_32) == 72, "");
struct s_144eba5f0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eba5f0_32) == 16, "");
struct s_144eba5f0_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eba5f0_33) == 88, "");
struct s_144eba940_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eba940_34) == 32, "");
#define s_144eba1e0_32 class_14652ba50
#define s_144eba1e0_33 class_14652ba50
#define s_144eba550_0 class_14652ba50
#define s_144eba570_0 class_14652ba50
#define s_144eba780_0 class_14652ba50
#define s_144eb94c0_1 class_14652c990
#define s_144eb96a0_1 class_14652c990
#define s_144eb9ab0_0 class_1465b6020

struct class_1463246b0;
struct class_14652ba50;
struct class_14652bb90;
struct class_14652d3e0;
struct s_1400044d0_32;
struct s_144eb9380_33;
struct s_14051a380_32;
struct s_1400f4b50_32;
#define s_144eb94c0_1 class_14652c990
struct class_14652c990;
struct s_140004550_0;
struct s_144eb96a0_0;
#define s_144eb96a0_1 class_14652c990
struct class_14652c990;
struct s_144eb9720_0;
struct s_140d5cda0_32;
#define s_144eb9ab0_0 class_1465b6020
struct class_1465b6020;
struct s_144eb9ba0_0;
struct s_144eb9ba0_1;
struct s_144eb9ba0_1;
struct s_1401decb0_0;
struct s_144eb9380_33;
#define s_144eba550_0 class_14652ba50
struct class_14652ba50;
#define s_144eba570_0 class_14652ba50
struct class_14652ba50;
struct s_140071dc0_0;
#define s_144eba780_0 class_14652ba50
struct class_14652ba50;
struct s_140071dc0_0;
struct s_143b66ac0_0;

extern uint8_t g_146dd58ae;
extern uint8_t g_146dd58b0;
extern uint32_t g_14928d7b8;

void sub_144eb9380(void);
int32_t sub_144eb9480(struct s_144eb9480_0 *a1, uint64_t a2);
int8_t sub_144eb94a0(struct s_144eb94a0_0 *a1, uint32_t a2);
float sub_144eb94c0(struct s_144eb94c0_0 *a1, struct s_144eb94c0_1 *a2);
int8_t sub_144eb95f0(struct s_144eb95f0_0 *a1, void *a2);
struct s_144eb96a0_0 *sub_144eb96a0(struct s_144eb96a0_0 *a1, struct s_144eb96a0_1 *a2, void *a3);
float sub_144eb9720(struct s_144eb9720_0 *a1, struct s_144eb9720_1 *a2);
float sub_144eb97d0(void *a1);
uint128_t sub_144eb99c0(void *a1);
uint64_t sub_144eb99d0(uint32_t a1, uint32_t a2, void *a3);
uint128_t sub_144eb9a00(void *a1);
int32_t sub_144eb9ab0(struct s_144eb9ab0_0 *a1);
uint64_t sub_144eb9b00(void);
uint64_t sub_144eb9b10(void);
float sub_144eb9ba0(struct s_144eb9ba0_0 *a1, struct s_144eb9ba0_1 *a2);
uint128_t sub_144eb9ef0(uint128_t a1);
int32_t sub_144eb9f30(struct s_144eb9f30_0 *a1);
int8_t sub_144eba100(uint32_t a1, void *a2, uint32_t a3);
void sub_144eba120(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint8_t a6);
void sub_144eba160(struct s_144eba160_0 *a1, uint8_t a2);
void sub_144eba1e0(struct s_144eba1e0_0 *a1);
int32_t class_14652ba50__vf12(struct class_14652ba50 *self);
int8_t sub_144eba530(int32_t a1);
int8_t sub_144eba540(uint32_t a1);
int8_t sub_144eba550(struct s_144eba550_0 *a1);
uint64_t sub_144eba570(struct s_144eba570_0 *a1);
int8_t class_14652ba50__vf5(struct class_14652ba50 *self);
int32_t sub_144eba640(struct s_144eba640_0 *a1);
int32_t sub_144eba780(struct s_144eba780_0 *a1);
uint64_t sub_144eba840(void *a1);
void *sub_144eba870(uint32_t a1, void *a2, uint32_t a3);
int8_t sub_144eba940(struct s_144eba940_0 *a1);
uint128_t sub_144ebabe0(void *a1);
uint64_t sub_144ebabf0(struct class_14652d3e0 *a1);
int32_t class_14652d3e0__vf6(struct class_14652d3e0 *self);
int32_t sub_144ebac60(void);
uint64_t sub_144ebac70(uint32_t a1, uint32_t a2);
int8_t class_14652bb90__vf5(struct class_14652bb90 *self);
int32_t sub_144ebacc0(struct s_144ebacc0_0 *a1);
int8_t sub_144ebad10(void);
int8_t class_1463246b0__vf8(struct class_1463246b0 *self, struct s_144ea8860_1 *a2);
int32_t sub_144ebadd0(void *a1);

#ifdef __cplusplus
}
#endif
