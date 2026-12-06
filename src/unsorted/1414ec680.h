#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414ec6c0_32 s_1412c5900_34
#define s_144ede720_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_1414ec680_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec680_1) == 72, "");
struct s_1414ec6c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[1472];
    uint32_t f0x5e0_32;
    uint8_t _pad_0x5e4[116];
    uint32_t f0x658_32;
    uint8_t _pad_0x65c[4];
    union { uint32_t f0x660_32; float f0x660_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ec6c0_0) == 1636, "");

struct s_1414ec680_1;
struct s_1414ec6c0_0;
struct s_140015390_0;

void sub_1414ec680(struct s_144ede720_0 *a1, struct s_1414ec680_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
uint64_t sub_1414ec6c0(struct s_1414ec6c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
