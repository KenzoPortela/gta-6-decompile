#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e6bad0_33 s_141e249a0_37

struct s_145e6bad0_32 {
    uint8_t _pad_0x0[7040];
    uint64_t f0x1b80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e6bad0_32) == 7048, "");

uint64_t sub_145e6bad0(uint32_t a1);

#ifdef __cplusplus
}
#endif
