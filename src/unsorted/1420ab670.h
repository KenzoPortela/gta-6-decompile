#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420ab670_32 {
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint8_t _pad_0x14[60];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[44];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[60];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ab670_32) == 196, "");

void sub_1420ab670(void);

#ifdef __cplusplus
}
#endif
