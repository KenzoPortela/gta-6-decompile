#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141c47560_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[1];
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c47560_32) == 16, "");

int32_t sub_141c47560(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
