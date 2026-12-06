#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440f2500_32 s_140001440_32

struct s_1440f2500_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f2500_0) == 12, "");

struct s_1440f2500_0;

uint64_t sub_1440f2500(struct s_1440f2500_0 *a1);

#ifdef __cplusplus
}
#endif
