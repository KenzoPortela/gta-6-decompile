#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e95670_32 s_143e95670_16

struct s_143e95670_16 {
    uint8_t _pad_0x0[11096];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[34582];
    uint8_t f0xb272_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e95670_16) == 45683, "");

void sub_143e95670(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
