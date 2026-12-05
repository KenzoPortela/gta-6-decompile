#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144512ec0_32 s_140001440_32

struct s_144512ec0_33 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144512ec0_33) == 4288, "");
struct s_144512ec0_34 {
    uint8_t _pad_0x0[3643];
    uint8_t f0xe3b_8;
    uint8_t _pad_0xe3c[16];
    uint32_t f0xe4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144512ec0_34) == 3664, "");

void sub_144512ec0(uint8_t a1);

#ifdef __cplusplus
}
#endif
