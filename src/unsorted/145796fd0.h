#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145796fd0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145796fd0_0) == 32, "");
struct s_145796fd0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145796fd0_1) == 40, "");

struct s_145796fd0_0;
struct s_145796fd0_1;

void sub_145796fd0(struct s_145796fd0_0 *a1, struct s_145796fd0_1 *a2);

#ifdef __cplusplus
}
#endif
