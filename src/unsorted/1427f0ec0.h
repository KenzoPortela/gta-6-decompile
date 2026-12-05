#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1427f0ec0_32 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[2];
    uint16_t f0x1b2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427f0ec0_32) == 436, "");

void sub_1427f0ec0(void);

#ifdef __cplusplus
}
#endif
