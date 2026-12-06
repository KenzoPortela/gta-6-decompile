#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fcf3b0_0 s_140051d40_34
#define s_144fcf3c0_33 s_140439600_32

struct s_144fcf3c0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fcf3c0_32) == 32, "");

struct s_140051d40_34;

int8_t sub_144fcf3b0(struct s_144fcf3b0_0 *a1);
int8_t sub_144fcf3c0(uint8_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
