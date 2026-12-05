#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ca0b10_33 s_1403b9850_0

struct s_145ca0b10_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[724];
    uint32_t f0x2e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ca0b10_32) == 744, "");

int32_t sub_145ca0b10(void);

#ifdef __cplusplus
}
#endif
