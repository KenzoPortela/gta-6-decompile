#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144960ef0_33 s_1404fe0a0_33
#define s_144960ef0_34 s_140003340_34
#define s_144960f90_0 s_140095400_0

struct s_144960ef0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144960ef0_0) == 16, "");
struct s_144960ef0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144960ef0_32) == 72, "");

struct s_144960ef0_0;
struct s_140095400_0;

uint64_t sub_144960ef0(struct s_144960ef0_0 *a1);
uint64_t sub_144960f90(struct s_144960f90_0 *a1);

#ifdef __cplusplus
}
#endif
