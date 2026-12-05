#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1456b46b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456b46b0_32) == 168, "");

void sub_1456b46b0(uint64_t a1);

#ifdef __cplusplus
}
#endif
