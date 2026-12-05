#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e76d70_0 s_140053f70_0
#define s_144e76e00_32 s_140053f70_0
#define s_144e76970_0 s_1400f03a0_0
#define s_144e76b10_0 s_1400f0530_1
#define s_144e76c80_0 s_1400f0530_1
#define s_144e76970_32 s_1400f0c20_2
#define s_144e76970_34 s_1400f0c20_2
#define s_144e76a70_1 s_1400f0c20_2
#define s_144e76a70_33 s_1400f0c20_2
#define s_144e76a70_35 s_1400f0c20_2
#define s_144e76ae0_0 s_1400f0c20_2
#define s_144e76ae0_32 s_1400f0c20_2
#define s_144e76ae0_33 s_1400f0c20_2
#define s_144e76b10_1 s_1400f0c20_2
#define s_144e76b10_34 s_1400f0c20_2
#define s_144e76ba0_1 s_1400f0c20_2
#define s_144e76bd0_1 s_1400f0c20_2
#define s_144e76bd0_32 s_1400f0c20_2
#define s_144e76bd0_33 s_1400f0c20_2
#define s_144e76970_33 s_1400f0c60_2
#define s_144e76ba0_0 s_1400f0c60_2
#define s_144e76b10_33 s_14002eb40_36
#define s_144e76d70_32 s_144e76c40_0
#define s_144e76e00_0 s_144e76c40_0
#define s_144e76e90_32 s_140014c20_0

struct s_144e76a70_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e76a70_32) == 16, "");
struct s_144e76a70_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e76a70_34) == 60, "");
struct s_144e76a70_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e76a70_36) == 60, "");
struct s_144e76a70_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e76a70_37) == 24, "");
struct s_144e76b10_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e76b10_32) == 48, "");
struct s_144e76bd0_16 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e76bd0_16) == 96, "");
struct s_144e76c40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e76c40_0) == 40, "");
struct s_144e76c80_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e76c80_32) == 16, "");
struct s_144e76e90_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e76e90_0) == 32, "");

struct s_1400f03a0_0;
struct s_1400f0c20_2;
struct s_1400f0c20_2;
struct s_1400f0530_1;
struct s_1400f0c20_2;
struct s_1400f0c60_2;
struct s_1400f0c20_2;
struct s_1400f0c20_2;
struct s_144e76bd0_16;
struct s_144e76c40_0;
struct s_1400f0530_1;
struct s_140053f70_0;
struct s_144e76c40_0;
struct s_144e76e90_0;

void sub_144e76970(struct s_144e76970_0 *a1, void *a2, int32_t a3);
void *sub_144e76a70(struct s_144e76b10_0 *a1, struct s_144e76a70_1 *a2);
void sub_144e76ae0(struct s_144e76ae0_0 *a1, struct s_144e76ae0_0 *a2);
void *sub_144e76b10(struct s_144e76b10_0 *a1, struct s_144e76b10_1 *a2);
void sub_144e76ba0(struct s_144e76ba0_0 *a1, struct s_144e76ba0_1 *a2, struct s_144e76ba0_0 *a3);
struct s_144e76bd0_16 *sub_144e76bd0(struct s_144e76c40_0 *a1, struct s_144e76bd0_1 *a2);
void *sub_144e76c40(struct s_144e76c40_0 *a1);
void *sub_144e76c80(struct s_144e76c80_0 *a1);
uint64_t sub_144e76d70(struct s_144e76d70_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4);
int32_t sub_144e76e00(struct s_144e76e00_0 *a1);
void *sub_144e76e90(struct s_144e76e90_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
