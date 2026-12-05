#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145562680_32 s_140001550_32
#define s_145562680_33 s_140003a10_33
#define s_145562680_35 s_140003a10_33

struct s_145562680_34 {
    uint8_t _pad_0x0[1976];
    uint32_t f0x7b8_32;
    uint8_t _pad_0x7bc[2796];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145562680_34) == 4784, "");

void sub_145562680(uint64_t a1);

#ifdef __cplusplus
}
#endif
