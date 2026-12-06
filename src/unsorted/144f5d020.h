#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f5d3a0_32 s_1407f31c0_0
#define s_144f5d3a0_33 s_1400c3e00_32

struct s_144f5d020_0 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[19];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[72];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[12];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[296];
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[40];
    uint64_t f0x200_64;
    uint8_t _pad_0x208[36];
    uint8_t f0x22c_8;
    uint8_t f0x22d_8;
    uint8_t f0x22e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5d020_0) == 559, "");
struct s_144f5d3a0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5d3a0_0) == 16, "");
#define s_144f5d020_32 class_14668c1e0
#define s_144f5d3a0_1 class_14668c1e0

struct s_144f5d020_0;
struct s_144f5d3a0_0;
#define s_144f5d3a0_1 class_14668c1e0
struct class_14668c1e0;

uint64_t sub_144f5d020(struct s_144f5d020_0 *a1, struct s_144f5d3a0_0 *a2, uint8_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint32_t a8);
void sub_144f5d390(void *a1, void *a2, uint64_t a3);
uint64_t sub_144f5d3a0(struct s_144f5d3a0_0 *a1, struct s_144f5d3a0_1 *a2, uint128_t a3, uint128_t a4, uint8_t a5, uint8_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
