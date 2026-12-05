#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14165f5a0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[700];
    uint32_t f0x2c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f5a0_0) == 712, "");

struct s_14165f5a0_0;

void sub_14165f5a0(struct s_14165f5a0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
