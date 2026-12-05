#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142bae170_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bae170_32) == 32, "");

uint64_t sub_142bae170(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
