#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144512e10_32 s_140001440_32

struct s_144512e10_33 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144512e10_33) == 4304, "");
struct s_144512e10_34 {
    uint8_t _pad_0x0[5220];
    uint64_t f0x1464_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144512e10_34) == 5228, "");

void sub_144512e10(uint8_t a1);

#ifdef __cplusplus
}
#endif
