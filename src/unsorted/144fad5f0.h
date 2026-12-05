#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fad5f0_32 s_14002cd70_0
#define s_144fad5f0_35 s_14002eb40_35
#define s_144fad5f0_34 s_140038650_32
#define s_144fad5f0_33 s_140003340_34
#define s_145083e10_1 s_140118050_0
#define s_145083e10_2 s_14002eb40_35

struct s_144fad5f0_0 {
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[18];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[36];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fad5f0_0) == 96, "");

struct s_144fad5f0_0;
struct s_140118050_0;
struct s_14002eb40_35;

int32_t sub_144fad5f0(struct s_144fad5f0_0 *a1, uint16_t a2, struct s_145083e10_2 *a3, struct s_145083e10_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8);

#ifdef __cplusplus
}
#endif
