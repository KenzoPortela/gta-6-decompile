#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142350ba0_0 {
    uint8_t _pad_0x0[7237];
    uint8_t f0x1c45_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142350ba0_0) == 7238, "");
struct s_142350ba0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142350ba0_1) == 32, "");

struct s_142350ba0_0;
struct s_142350ba0_1;

void sub_142350ba0(struct s_142350ba0_0 *a1, struct s_142350ba0_1 *a2);

#ifdef __cplusplus
}
#endif
