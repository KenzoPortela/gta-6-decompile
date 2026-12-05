#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14552d250_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14552d250_32) == 64, "");

void sub_14552d250(uint32_t a1);

#ifdef __cplusplus
}
#endif
