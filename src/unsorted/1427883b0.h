#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1427883b0_32 {
    uint8_t _pad_0x0[144224];
    uint64_t f0x23360_64;
    uint8_t _pad_0x23368[2];
    uint16_t f0x2336a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427883b0_32) == 144236, "");

void sub_1427883b0(void);

#ifdef __cplusplus
}
#endif
