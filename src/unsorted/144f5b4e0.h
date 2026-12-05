#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f5b4e0_0 s_14002eb40_35

struct s_144f5b4e0_32 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[16];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5b4e0_32) == 112, "");

struct s_14002eb40_35;

uint64_t sub_144f5b4e0(struct s_144f5b4e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
