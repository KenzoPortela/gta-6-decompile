#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443651b0_2 s_1443651b0_1

struct s_1443651b0_1 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    union { uint32_t f0x68_32; float f0x68_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443651b0_1) == 108, "");

struct s_1443651b0_1;
struct s_1443651b0_1;

uint128_t sub_1443651b0(void *a1, struct s_1443651b0_1 *a2, struct s_1443651b0_2 *a3);

#ifdef __cplusplus
}
#endif
