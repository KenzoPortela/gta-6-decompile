#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141722ae0_0 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
    uint16_t f0xba_16;
    uint16_t f0xbc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141722ae0_0) == 190, "");

struct s_141722ae0_0;

void sub_141722ae0(struct s_141722ae0_0 *a1);

#ifdef __cplusplus
}
#endif
