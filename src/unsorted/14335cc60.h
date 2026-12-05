#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14335cc60_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14335cc60_0) == 65, "");

struct s_14335cc60_0;

int32_t sub_14335cc60(struct s_14335cc60_0 *a1);

#ifdef __cplusplus
}
#endif
