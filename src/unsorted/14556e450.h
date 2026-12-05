#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14556e450_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[376];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14556e450_32) == 404, "");

void sub_14556e450(void);

#ifdef __cplusplus
}
#endif
