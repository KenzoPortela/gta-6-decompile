#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1417921a0_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417921a0_32) == 88, "");

uint64_t sub_1417921a0(uint32_t a1);

#ifdef __cplusplus
}
#endif
