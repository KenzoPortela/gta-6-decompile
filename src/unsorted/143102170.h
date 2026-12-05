#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143102170_1 s_140b381e0_0
#define s_143102170_32 s_1401c2540_0
#define s_143102170_33 s_140036ff0_33
#define s_143102170_34 s_140014c20_0
#define s_143102170_35 s_140003c30_33
#define s_143100960_2 s_1400262f0_0

struct s_143102170_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143102170_0) == 64, "");

struct s_1400262f0_0;
struct s_143102170_0;
struct s_140b381e0_0;

void sub_143102170(struct s_143102170_0 *a1, struct s_143102170_1 *a2, uint32_t a3, struct s_143100960_2 *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
