#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fe6be0_32 {
    uint8_t _pad_0x0[30656];
    uint8_t f0x77c0_8;
    uint8_t _pad_0x77c1[51];
    uint32_t f0x77f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe6be0_32) == 30712, "");

int32_t sub_141fe6be0(void);

#ifdef __cplusplus
}
#endif
