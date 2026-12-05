#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144550720_34 s_1400b2010_0
#define s_144550720_33 s_14018e5b0_0
#define s_144550720_32 s_140001440_34

struct s_144550720_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144550720_0) == 24, "");

struct s_144550720_0;

void sub_144550720(struct s_144550720_0 *a1);

#ifdef __cplusplus
}
#endif
