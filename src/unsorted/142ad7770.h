#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ad7770_2 s_14123b2d0_0
#define s_142ad7770_32 s_14003eee0_32

struct s_142ad7770_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad7770_0) == 16, "");

struct s_142ad7770_0;
struct s_14123b2d0_0;

int8_t sub_142ad7770(struct s_142ad7770_0 *a1, uint64_t a2, struct s_142ad7770_2 *a3);

#ifdef __cplusplus
}
#endif
