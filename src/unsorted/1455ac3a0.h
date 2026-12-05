#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455ac3a0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ac3a0_0) == 32, "");
struct s_1455ac3a0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ac3a0_1) == 72, "");

struct s_1455ac3a0_0;
struct s_1455ac3a0_1;

void sub_1455ac3a0(struct s_1455ac3a0_0 *a1, struct s_1455ac3a0_1 *a2);

#ifdef __cplusplus
}
#endif
