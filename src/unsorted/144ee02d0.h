#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ee02d0_0 s_1400360a0_0
#define s_144ee02d0_32 s_140fe4e50_34
#define s_144ee02d0_34 s_140014c60_34

struct s_144ee02d0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ee02d0_33) == 48, "");
struct s_144ee02d0_35 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ee02d0_35) == 52, "");

struct s_1400360a0_0;

uint64_t sub_144ee02d0(struct s_144ee02d0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
