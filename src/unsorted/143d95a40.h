#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d95a40_32 {
    uint8_t _pad_0x0[2368];
    uint64_t f0x940_64;
    uint8_t _pad_0x948[2];
    uint16_t f0x94a_16;
    uint8_t _pad_0x94c[12];
    uint64_t f0x958_64;
    uint8_t _pad_0x960[2];
    uint16_t f0x962_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d95a40_32) == 2404, "");

void sub_143d95a40(void);

#ifdef __cplusplus
}
#endif
