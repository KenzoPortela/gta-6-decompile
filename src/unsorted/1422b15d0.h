#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422b1680_0 s_1422b15d0_0
#define s_1422b17c0_0 s_1422b15d0_0
#define s_1422b1820_0 s_1422b15d0_0
#define s_1422b1990_0 s_1422b15d0_0
#define s_1422b1a60_0 s_1422b15d0_0
#define s_1422b1bb0_0 s_1422b15d0_0
#define s_1422b1c80_0 s_1422b15d0_0
#define s_1422b15d0_32 s_140003fc0_36
#define s_1422b1680_32 s_1422b15d0_32
#define s_1422b1680_33 s_140003fc0_36
#define s_1422b19f0_0 s_1400542f0_0
#define s_1422b19f0_32 s_14002dec0_2
#define s_1422b1ce0_0 s_140609a20_1
#define s_1422b1ce0_32 s_1400262f0_0

struct s_1422b15d0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[22];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[56];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[8];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint8_t f0xd8_8;
    uint8_t f0xd9_8;
    uint8_t f0xda_8;
    uint8_t f0xdb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b15d0_0) == 220, "");
struct s_1422b1860_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b1860_0) == 52, "");

struct s_14059dd40_1;
struct s_1422b15d0_0;
struct s_1422b15d0_0;
struct s_1422b15d0_0;
struct s_1422b15d0_0;
struct s_1422b1860_0;
struct s_1422b15d0_0;
struct s_1400542f0_0;
struct s_1422b15d0_0;
struct s_1422b15d0_0;
struct s_1422b15d0_0;
struct s_140609a20_1;

extern uint64_t g_14aae3828;

void sub_1422b15d0(struct s_1422b15d0_0 *a1);
void sub_1422b1680(struct s_1422b1680_0 *a1);
void sub_1422b1780(uint32_t a1, void *a2, struct s_14059dd40_1 *a3, uint64_t a4);
int32_t sub_1422b17c0(struct s_1422b17c0_0 *a1, uint32_t a2);
void sub_1422b1820(struct s_1422b1820_0 *a1);
void sub_1422b1860(struct s_1422b1860_0 *a1, uint32_t a2);
void sub_1422b1970(uint32_t a1, void *a2, struct s_1422b1860_0 *a3, uint32_t a4);
int32_t sub_1422b1990(struct s_1422b1990_0 *a1, uint32_t a2);
int32_t sub_1422b19f0(struct s_1422b19f0_0 *a1);
uint64_t sub_1422b1a60(struct s_1422b1a60_0 *a1);
uint64_t sub_1422b1bb0(struct s_1422b1bb0_0 *a1, uint8_t a2);
int32_t sub_1422b1c80(struct s_1422b1c80_0 *a1, uint32_t a2);
int32_t sub_1422b1ce0(struct s_1422b1ce0_0 *a1);

#ifdef __cplusplus
}
#endif
