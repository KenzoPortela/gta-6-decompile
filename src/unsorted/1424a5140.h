#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1424a5140_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[40];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424a5140_32) == 104, "");

void sub_1424a5140(void);

#ifdef __cplusplus
}
#endif
