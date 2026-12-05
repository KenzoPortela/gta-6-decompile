#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a58960_33 s_1400016d0_33
#define s_141a58960_32 s_140001440_34
#define s_141a58960_35 s_140004330_32
#define s_141a58ac0_0 s_140003c30_33

struct s_141a58960_1 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[16];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a58960_1) == 136, "");
struct s_141a58960_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a58960_34) == 40, "");

struct class_146398d60;
struct s_141a58960_1;
struct s_140003c30_33;

uint64_t sub_141a58ab0(void *a1, uint32_t a2, uint32_t a3);
int8_t sub_141a58ac0(struct s_141a58ac0_0 *a1);

#ifdef __cplusplus
}
#endif
