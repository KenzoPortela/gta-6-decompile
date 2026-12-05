#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457e5040_0 s_141968c60_0
#define s_144e2d5a0_1 s_1400016d0_33

struct s_1457e5040_2 {
    uint8_t _pad_0x0[10412];
    uint32_t f0x28ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457e5040_2) == 10416, "");

struct class_1466dc680;
struct s_1400016d0_33;
struct s_1457e5040_2;

void sub_1457e5040(struct class_1466dc680 *a1, struct s_144e2d5a0_1 *a2, struct s_1457e5040_2 *a3);

#ifdef __cplusplus
}
#endif
