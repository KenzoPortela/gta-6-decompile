#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142d60f80_3 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d60f80_3) == 57, "");

struct s_142d60f80_3;

int8_t sub_142d60f80(void *a1, int64_t a2, uint64_t a3, struct s_142d60f80_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
