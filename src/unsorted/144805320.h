#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144805320_0 s_1400ebd90_0
#define s_144805320_32 s_1400ebd90_33
#define s_144805320_3 s_14001b020_1
#define s_144805320_35 s_144293d70_34
#define s_144805320_36 s_144293d70_34
#define s_144805320_37 s_140003ab0_36
#define s_144805320_38 s_144293d70_34

struct s_144805320_33 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[108];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144805320_33) == 176, "");
struct s_144805320_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144805320_34) == 128, "");

struct s_1400ebd90_0;
struct s_14001b020_1;

void sub_144805320(struct s_144805320_0 *a1, void *a2, uint32_t a3, struct s_144805320_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
