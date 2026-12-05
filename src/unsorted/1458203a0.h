#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458203b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[69];
    uint64_t f0x4d_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458203b0_0) == 85, "");

struct s_1458203b0_0;

void sub_1458203a0(uint64_t a1, struct s_1458203b0_0 *a2);
struct s_1458203b0_0 *sub_1458203b0(struct s_1458203b0_0 *a1);

#ifdef __cplusplus
}
#endif
