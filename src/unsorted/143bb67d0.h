#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bb67d0_33 s_1400262f0_0

struct s_143bb67d0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb67d0_32) == 34, "");

void *sub_143bb67d0(void);

#ifdef __cplusplus
}
#endif
