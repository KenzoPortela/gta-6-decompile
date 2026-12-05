#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fb1ad0_0 s_1406a2840_0
#define s_144fb1ad0_32 s_1400095a0_32
#define s_144fb1ad0_34 s_140166af0_37

struct s_144fb1ad0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb1ad0_33) == 40, "");

struct s_1406a2840_0;

void sub_144fb1ad0(struct s_144fb1ad0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
