#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f01090_33 s_144838b90_33

struct s_144f01090_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f01090_32) == 32, "");

int32_t sub_144f01090(uint64_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
