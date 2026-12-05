#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14388ced0_32 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[64];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388ced0_32) == 290, "");

void sub_14388ced0(uint32_t a1);

#ifdef __cplusplus
}
#endif
