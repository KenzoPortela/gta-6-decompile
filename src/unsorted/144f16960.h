#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f16960_32 s_140001550_32
#define s_144f16960_33 s_140003a10_33

struct s_144f16960_34 {
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64;
    uint8_t _pad_0x428[64];
    uint32_t f0x468_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f16960_34) == 1132, "");

int8_t sub_144f16960(void *a1);

#ifdef __cplusplus
}
#endif
