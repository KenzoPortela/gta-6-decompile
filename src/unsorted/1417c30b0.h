#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417c30b0_0 s_14068db00_0
#define s_1417c3230_32 s_1400262f0_0
#define s_1417c3230_33 s_140007210_32
#define s_1417c36b0_0 s_140868c30_0
#define s_1417c3ac0_32 s_140057970_32

struct s_1417c3230_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c3230_0) == 72, "");
struct s_1417c36b0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c36b0_33) == 64, "");
#define s_1417c36b0_32 class_146628a10

struct s_14068db00_0;
struct s_1417c3230_0;
struct s_140868c30_0;

void sub_1417c30b0(struct s_1417c30b0_0 *a1);
void sub_1417c3130(uint32_t a1);
void sub_1417c3160(uint32_t a1);
void sub_1417c3230(struct s_1417c3230_0 *a1, uint32_t a2);
void sub_1417c36b0(struct s_1417c36b0_0 *a1, uint32_t a2);
void sub_1417c3ac0(uint32_t a1);

#ifdef __cplusplus
}
#endif
