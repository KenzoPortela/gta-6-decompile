#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440d7cb0_32 s_1400856c0_33

struct s_1440d7cb0_33 {
    uint8_t _pad_0x0[52];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[187];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440d7cb0_33) == 252, "");

void sub_1440d7cb0(uint32_t a1);

#ifdef __cplusplus
}
#endif
