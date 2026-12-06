#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d198e0_33 s_140096f50_41

struct s_144d198e0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d198e0_0) == 48, "");
struct s_144d198e0_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d198e0_32) == 160, "");

struct s_144d198e0_0;

void sub_144d198e0(struct s_144d198e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
