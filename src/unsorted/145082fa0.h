#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145082fa0_33 s_141b2b700_33

struct s_145082fa0_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[105];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145082fa0_32) == 290, "");

int32_t sub_145082fa0(uint32_t a1);

#ifdef __cplusplus
}
#endif
