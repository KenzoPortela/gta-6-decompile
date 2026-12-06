#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f54ee0_32 s_1400c0460_35
#define s_144f54ee0_33 s_1400947e0_0
#define s_144f54fb0_32 s_1400095e0_35

struct s_144f54ee0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[632];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f54ee0_0) == 652, "");

struct s_144f54ee0_0;

uint64_t sub_144f54ee0(struct s_144f54ee0_0 *a1);
uint64_t sub_144f54fa0(uint32_t a1);
void *sub_144f54fb0(uint32_t a1);

#ifdef __cplusplus
}
#endif
