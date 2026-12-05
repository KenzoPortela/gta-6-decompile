#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416e71b0_33 s_1400262f0_0

struct s_1416e71b0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e71b0_32) == 138, "");

void *sub_1416e71b0(void);

#ifdef __cplusplus
}
#endif
