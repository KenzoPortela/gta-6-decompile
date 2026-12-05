#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14507f7a0_0 s_1403ddef0_0

struct s_14507f7a0_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14507f7a0_32) == 72, "");

struct s_1403ddef0_0;

int32_t sub_14507f7a0(struct s_14507f7a0_0 *a1);

#ifdef __cplusplus
}
#endif
