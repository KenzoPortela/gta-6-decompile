#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c2b620_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c2b620_32) == 48, "");

int32_t sub_143c2b620(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
