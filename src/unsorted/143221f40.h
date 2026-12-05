#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143221f40_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143221f40_0) == 64, "");

struct s_143221f40_0;

int32_t sub_143221f40(struct s_143221f40_0 *a1);

#ifdef __cplusplus
}
#endif
