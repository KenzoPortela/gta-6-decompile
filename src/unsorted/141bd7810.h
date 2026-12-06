#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bd7810_32 s_1406cc090_0

struct s_141bd7810_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[888];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[4];
    uint64_t f0x3c0_64;
    uint8_t _pad_0x3c8[80];
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd7810_0) == 1056, "");

struct s_141bd7810_0;

uint64_t sub_141bd7810(struct s_141bd7810_0 *a1);

#ifdef __cplusplus
}
#endif
