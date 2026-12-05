#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1425f3a60_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[76];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425f3a60_32) == 96, "");

int8_t sub_1425f3a60(void);

#ifdef __cplusplus
}
#endif
