#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f96890_0 s_1400fa0b0_1

struct s_144f96890_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[3200];
    uint64_t f0xc88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f96890_32) == 3216, "");
struct s_144f96890_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f96890_33) == 88, "");

struct s_1400fa0b0_1;

void sub_144f96890(struct s_144f96890_0 *a1, uint8_t a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
