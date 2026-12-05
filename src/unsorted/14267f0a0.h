#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14267f0a0_32 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14267f0a0_32) == 16, "");

int8_t sub_14267f0a0(void *a1, uint32_t a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
