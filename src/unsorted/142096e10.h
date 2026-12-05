#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142096e10_32 {
    uint8_t _pad_0x0[14552];
    uint32_t f0x38d8_32;
    uint8_t _pad_0x38dc[260];
    uint16_t f0x39e0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142096e10_32) == 14818, "");

int8_t sub_142096e10(void);

#ifdef __cplusplus
}
#endif
