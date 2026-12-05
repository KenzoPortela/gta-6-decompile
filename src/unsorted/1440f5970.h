#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ef3fe0_0 s_1400016d0_33

struct s_1440f5970_0 {
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[2904];
    uint64_t f0x1040_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f5970_0) == 4168, "");

struct s_1440f5970_0;
struct s_1400016d0_33;

void sub_1440f5970(struct s_1440f5970_0 *a1, struct s_144ef3fe0_0 *a2);

#ifdef __cplusplus
}
#endif
