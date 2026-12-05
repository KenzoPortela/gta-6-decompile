#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142511a60_32 s_140001440_32

struct s_142511a60_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142511a60_0) == 37, "");

struct s_142511a60_0;

void sub_142511a60(struct s_142511a60_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
