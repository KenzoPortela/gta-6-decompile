#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b08d30_32 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
    uint8_t _pad_0x150[104];
    uint16_t f0x1b8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b08d30_32) == 442, "");

int8_t sub_142b08d30(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
