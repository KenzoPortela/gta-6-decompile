#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f6c350_32 s_1403365c0_32

struct s_141f6c350_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f6c350_33) == 40, "");

int8_t sub_141f6c350(void);

#ifdef __cplusplus
}
#endif
