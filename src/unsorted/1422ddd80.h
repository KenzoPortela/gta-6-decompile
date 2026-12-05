#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422ddd80_32 s_140005030_32

struct s_1422ddd80_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[1078];
    uint32_t f0x4a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ddd80_0) == 1188, "");

struct s_1422ddd80_0;

void sub_1422ddd80(struct s_1422ddd80_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
