#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144331500_33 s_140014c20_0

struct s_144331500_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144331500_0) == 32, "");
struct s_144331500_32 {
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144331500_32) == 904, "");

struct s_14004dc20_0;
struct s_144331500_0;

void *class_1465c4470__vf1_off1(struct s_144331500_0 *a1, void *a2, struct s_14004dc20_0 *a3);

#ifdef __cplusplus
}
#endif
