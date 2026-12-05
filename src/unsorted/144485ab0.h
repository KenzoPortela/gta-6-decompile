#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144485ab0_32 s_1401004e0_33

struct s_144485ab0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144485ab0_0) == 16, "");

struct s_144485ab0_0;

int8_t sub_144485ab0(struct s_144485ab0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
