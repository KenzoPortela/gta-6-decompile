#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ecb590_0 s_1407427e0_0
#define s_144ecb1e0_1 s_14003aff0_32
#define s_144ecb1e0_32 s_140001140_32
#define s_144ecb320_3 s_140007b80_0
#define s_144ecb320_32 s_140051f40_36
#define s_1407427e0_0 s_140003fc0_0

struct s_144ecb590_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[24];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ecb590_32) == 185, "");

struct class_1465b86b0;
struct class_1465b8750;
struct s_14003aff0_32;
struct s_140007b80_0;
struct s_140003fc0_0;

void sub_144ecb1e0(void *a1, struct s_144ecb1e0_1 *a2);
void class_1465b86b0__vf19(struct class_1465b86b0 *self);
void sub_144ecb320(void *a1, uint8_t a2, uint8_t a3, struct s_144ecb320_3 *a4);
void sub_144ecb580(void *a1);
void sub_144ecb590(struct s_144ecb590_0 *a1);
void class_1465b8750__vf19(struct class_1465b8750 *self);

#ifdef __cplusplus
}
#endif
