#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f83770_0 s_140694d10_1
#define s_141f83770_32 s_1400095e0_32

struct s_141f83770_33 {
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[74];
    uint8_t f0x2a2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f83770_33) == 675, "");

struct s_140694d10_1;

void sub_141f83770(struct s_141f83770_0 *a1);

#ifdef __cplusplus
}
#endif
