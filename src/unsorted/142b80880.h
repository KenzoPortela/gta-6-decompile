#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b80880_33 s_141472e40_0

struct s_142b80880_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b80880_32) == 40, "");

int32_t sub_142b80880(uint32_t a1);

#ifdef __cplusplus
}
#endif
