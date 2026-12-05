#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c01270_32 s_140001830_35
#define s_144c01310_33 s_140001830_35

struct s_144c01310_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c01310_32) == 16, "");

void sub_144c01270(uint64_t a1, void *a2);
void sub_144c01310(void *a1);

#ifdef __cplusplus
}
#endif
