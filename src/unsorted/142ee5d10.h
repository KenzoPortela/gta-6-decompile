#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ee5d10_33 s_140113f50_32

struct s_142ee5d10_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee5d10_32) == 58, "");

int32_t sub_142ee5d10(uint32_t a1);

#ifdef __cplusplus
}
#endif
