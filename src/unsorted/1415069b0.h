#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415069b0_0 s_140032130_34
#define s_1415069b0_1 s_140123730_33
#define s_1415071c0_0 s_1415069b0_1
#define s_1415069b0_33 s_140007210_32
#define s_1415069b0_34 s_140007210_32
#define s_141506f80_0 s_140123730_33
#define s_141506f80_32 s_14001b020_1
#define s_1415070a0_0 s_140145b90_0
#define s_1415070a0_32 s_14001b020_1
#define s_1415071c0_32 s_14001b020_1

struct s_1415069b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415069b0_32) == 29, "");
struct s_141506cf0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506cf0_0) == 21, "");
struct s_141506cf0_1 {
    uint8_t _pad_0x0[3176];
    uint64_t f0xc68_64;
    uint64_t f0xc70_64;
    uint64_t f0xc78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506cf0_1) == 3200, "");
struct s_141506d90_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t f0x23_8;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141506d90_0) == 40, "");

struct s_140032130_34;
struct s_140123730_33;
struct s_141506cf0_0;
struct s_141506cf0_1;
struct s_141506d90_0;
struct s_140123730_33;
struct s_140145b90_0;
struct s_140123730_33;

void sub_1415069b0(struct s_1415069b0_0 *a1, struct s_1415069b0_1 *a2, uint64_t a3, uint8_t a4, uint16_t a5);
struct s_141506cf0_0 *sub_141506cf0(struct s_141506cf0_0 *a1, struct s_141506cf0_1 *a2, uint8_t a3, uint32_t a4);
uint64_t sub_141506d90(struct s_141506d90_0 *a1);
void sub_141506f80(struct s_141506f80_0 *a1, uint32_t a2, uint32_t a3);
void sub_1415070a0(struct s_1415070a0_0 *a1, uint32_t a2, uint32_t a3);
void sub_1415071c0(struct s_1415071c0_0 *a1, int32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
