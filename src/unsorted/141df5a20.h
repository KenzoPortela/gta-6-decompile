#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141df5a20_0 s_14046d820_33

struct s_141df5a20_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141df5a20_32) == 32, "");

struct s_14046d820_33;

uint64_t sub_141df5a20(struct s_141df5a20_0 *a1);

#ifdef __cplusplus
}
#endif
