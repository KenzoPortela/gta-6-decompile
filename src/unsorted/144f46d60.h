#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f470b0_0 s_140109540_0
#define s_144f46d80_0 s_140007210_32
#define s_144f47160_0 s_144f46d80_0
#define s_144f46d80_33 s_140040120_33
#define s_144f46f90_32 s_1408aee00_32
#define s_144f47160_32 s_1400b2cf0_36
#define s_144f47160_33 s_141143bf0_32

struct s_144f46d80_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[7512];
    uint64_t f0x1d70_64;
    uint16_t f0x1d78_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f46d80_32) == 7546, "");

struct s_140007210_32;
struct s_140109540_0;
struct s_140007210_32;

void sub_144f46d60(struct s_144f46d80_0 *a1);
void sub_144f46d80(struct s_144f46d80_0 *a1);
void *sub_144f46ef0(void *a1, uint16_t a2);
void *sub_144f46f20(void *a1, uint16_t a2, uint32_t a3);
void sub_144f46f40(uint128_t a1, uint128_t a2, uint64_t a3, uint128_t a4);
uint64_t sub_144f46f90(uint128_t a1, uint128_t a2, uint64_t a3, uint128_t a4);
uint64_t sub_144f470b0(struct s_144f470b0_0 *a1, uint128_t a2, uint128_t a3);
void sub_144f47160(struct s_144f47160_0 *a1);

#ifdef __cplusplus
}
#endif
