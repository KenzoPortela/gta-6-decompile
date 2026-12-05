#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143eaf420_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[11088];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[34404];
    uint32_t f0xb1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eaf420_32) == 45508, "");

int32_t sub_143eaf420(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
