#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142ad7fa0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad7fa0_32) == 68, "");

int32_t sub_142ad7fa0(void *a1, uint64_t a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
