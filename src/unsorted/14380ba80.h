#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14380ba80_32 s_140001140_32

struct s_14380ba80_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14380ba80_0) == 16, "");

struct s_14380ba80_0;

uint64_t sub_14380ba80(struct s_14380ba80_0 *a1);

#ifdef __cplusplus
}
#endif
