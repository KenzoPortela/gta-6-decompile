#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ff0ff0_33 s_140080e00_33

struct s_141ff0ff0_32 {
    uint8_t _pad_0x0[1144];
    uint64_t f0x478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff0ff0_32) == 1152, "");

uint64_t sub_141ff0ff0(uint32_t a1);

#ifdef __cplusplus
}
#endif
