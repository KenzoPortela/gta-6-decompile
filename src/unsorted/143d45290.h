#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d45290_0 {
    uint8_t _pad_0x0[636];
    uint32_t f0x27c_32;
    uint8_t _pad_0x280[132];
    uint32_t f0x304_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d45290_0) == 776, "");

struct s_143d45290_0;

int32_t sub_143d45290(struct s_143d45290_0 *a1);

#ifdef __cplusplus
}
#endif
