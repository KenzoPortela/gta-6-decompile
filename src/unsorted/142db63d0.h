#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142db63d0_32 s_140da1fb0_47
#define s_142db63d0_34 s_140001440_32

struct s_142db63d0_33 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142db63d0_33) == 264, "");

int8_t sub_142db63d0(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
