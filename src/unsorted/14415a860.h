#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14415a860_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14415a860_0) == 93, "");

struct s_14415a860_0;

void sub_14415a860(struct s_14415a860_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
