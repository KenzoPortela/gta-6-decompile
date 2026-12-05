#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bff010_33 s_140001830_35

struct s_144bff010_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bff010_32) == 12, "");

void sub_144bfefc0(uint64_t a1, uint128_t a2);
void sub_144bff010(void *a1);

#ifdef __cplusplus
}
#endif
