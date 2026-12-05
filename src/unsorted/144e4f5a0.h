#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e4f5a0_1 s_143266d10_73
#define s_144e4f5a0_2 s_144e4f5a0_1
#define s_144e4f5a0_33 s_140014c60_34
#define s_144e4f5a0_34 s_140006c10_32
#define s_144e4f790_0 s_14026c2d0_33
#define s_144e4f7a0_0 s_1401af780_32
#define s_144e4f7b0_0 s_14026c2d0_32

struct s_144e4f5a0_3 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[144];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[48];
    uint64_t f0xe0_64;
    uint16_t f0xe8_16;
    uint8_t _pad_0xea[30];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e4f5a0_3) == 272, "");
struct s_144e4f5a0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e4f5a0_32) == 48, "");

struct s_143266d10_73;
struct s_143266d10_73;
struct s_144e4f5a0_3;
struct s_14026c2d0_33;
struct s_1401af780_32;
struct s_14026c2d0_32;

void *sub_144e4f5a0(void *a1, struct s_144e4f5a0_1 *a2, struct s_144e4f5a0_2 *a3, struct s_144e4f5a0_3 *a4, uint32_t a5, uint8_t a6);
uint64_t sub_144e4f780(uint32_t a1);
void sub_144e4f790(struct s_144e4f790_0 *a1, uint32_t a2);
void sub_144e4f7a0(struct s_144e4f7a0_0 *a1, uint32_t a2);
void sub_144e4f7b0(struct s_144e4f7b0_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_144e4f7c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
