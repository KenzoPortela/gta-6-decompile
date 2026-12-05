#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144890c40_1 s_1400548c0_2

struct s_144890c40_0 {
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
    uint8_t _pad_0x278[72];
    uint64_t f0x2c0_64;
    uint64_t f0x2c8_64;
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144890c40_0) == 728, "");

struct class_1466854c0;
struct s_1400548c0_2;

void sub_144890c40(struct class_1466854c0 *a1, struct s_144890c40_1 *a2);

#ifdef __cplusplus
}
#endif
