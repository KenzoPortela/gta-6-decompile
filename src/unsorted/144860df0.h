#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144860df0_32 s_140051d40_34

struct s_144860df0_0 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[88];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144860df0_0) == 176, "");

struct s_144860df0_0;

void sub_144860df0(struct s_144860df0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
