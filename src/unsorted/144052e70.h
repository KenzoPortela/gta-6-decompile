#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144052e70_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[80];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144052e70_32) == 148, "");

void sub_144052e70(void);

#ifdef __cplusplus
}
#endif
