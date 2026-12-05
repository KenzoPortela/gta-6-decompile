#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205ab00_33 s_1400027a0_34

struct s_14205ab00_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205ab00_32) == 160, "");

int32_t sub_14205ab00(uint64_t a1);

#ifdef __cplusplus
}
#endif
