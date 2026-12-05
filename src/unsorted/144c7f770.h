#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c7f770_32 s_1405334e0_37

struct s_144c7f770_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c7f770_1) == 16, "");
#define s_144c7f770_33 class_146393b60

struct s_144c7f770_1;

void sub_144c7f770(void *a1, struct s_144c7f770_1 *a2);

#ifdef __cplusplus
}
#endif
