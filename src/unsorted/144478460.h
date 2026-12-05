#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144478460_32 s_140aede00_36
#define s_144478460_33 s_140005030_32

struct s_144478460_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144478460_0) == 32, "");

struct s_144478460_0;

int32_t sub_144478460(struct s_144478460_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
