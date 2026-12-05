#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143048230_32 {
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64;
    uint8_t _pad_0x250[2];
    uint16_t f0x252_16;
    uint8_t _pad_0x254[4];
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143048230_32) == 608, "");

void sub_143048230(void);

#ifdef __cplusplus
}
#endif
