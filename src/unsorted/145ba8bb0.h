#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ba8bb0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12820];
    uint64_t f0x3218_64;
    uint64_t f0x3220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ba8bb0_32) == 12840, "");

void sub_145ba8bb0(void);

#ifdef __cplusplus
}
#endif
