#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452e3c00_32 s_143248fb0_32
#define s_1452e3c00_33 s_140556360_32
#define s_1452e3f20_0 s_1404da610_0
#define s_1452e3f90_0 s_14000cce0_41

struct s_1452e3c00_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[84];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[176];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[21];
    uint8_t f0x15d_8;
    uint8_t _pad_0x15e[98];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[8];
    uint64_t f0x1d0_64;
    uint16_t f0x1d8_16;
    uint8_t _pad_0x1da[6];
    uint64_t f0x1e0_64;
    uint16_t f0x1e8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e3c00_0) == 490, "");
struct s_1452e3f20_1 {
    uint8_t _pad_0x0[399];
    uint8_t f0x18f_8;
    uint8_t f0x190_8;
    uint8_t _pad_0x191[3];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e3f20_1) == 408, "");

struct s_14050fc40_0;
struct s_1452e3c00_0;
struct s_1404da610_0;
struct s_1452e3f20_1;
struct s_14000cce0_41;

uint64_t sub_1452e3c00(struct s_1452e3c00_0 *a1, struct s_1452e3f20_0 *a2, struct s_1452e3f90_0 *a3);
int8_t sub_1452e3f20(struct s_1452e3f20_0 *a1, struct s_1452e3f20_1 *a2);
int8_t sub_1452e3f50(void *a1, struct s_14050fc40_0 *a2);

#ifdef __cplusplus
}
#endif
