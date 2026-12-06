#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b08c80_32 {
    uint8_t _pad_0x0[63056];
    uint32_t f0xf650_32;
    uint32_t f0xf654_32;
    uint64_t f0xf658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b08c80_32) == 63072, "");

int32_t sub_142b08c80(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
