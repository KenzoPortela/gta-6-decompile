#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145069e80_33 s_1412d88b0_37

struct s_145069e80_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[31];
    uint8_t f0xd7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145069e80_32) == 216, "");

int8_t sub_145069e80(uint32_t a1);

#ifdef __cplusplus
}
#endif
