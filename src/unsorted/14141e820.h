#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14141e9c0_1 s_140aea380_0
#define s_14141e9c0_35 s_140aea380_2
#define s_14141e9c0_38 s_140aea380_2
#define s_14141e820_2 s_140040120_33
#define s_14141e9c0_0 s_140aea380_0
#define s_14141e9c0_32 s_140001550_32
#define s_14141e9c0_33 s_14141e9c0_3
#define s_14141e9c0_34 s_140003a10_33
#define s_14141e9c0_36 s_140003a10_33
#define s_14141e9c0_37 s_140003a10_33
#define s_14141e9c0_39 s_140003a10_33
#define s_14141f1c0_0 s_140aea840_0

struct s_14141e940_3 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141e940_3) == 56, "");
struct s_14141e9c0_3 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141e9c0_3) == 72, "");

struct s_140040120_33;
struct s_14141e940_3;
struct s_140aea380_0;
struct s_140aea380_0;
struct s_14141e9c0_3;
struct s_140aea840_0;

void *sub_14141e820(struct s_14141e9c0_0 *a1, struct s_14141e9c0_1 *a2, struct s_14141e820_2 *a3, uint128_t a4, uint64_t a5);
void sub_14141e940(struct s_14141e9c0_0 *a1, struct s_14141e9c0_1 *a2, uint128_t a3, struct s_14141e940_3 *a4, uint64_t a5, uint64_t a6);
float sub_14141e9c0(struct s_14141e9c0_0 *a1, struct s_14141e9c0_1 *a2, float a3, struct s_14141e9c0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);
uint128_t sub_14141f1c0(struct s_14141f1c0_0 *a1);

#ifdef __cplusplus
}
#endif
