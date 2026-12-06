#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a9b760_32 s_140001440_32

struct s_144a9b760_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a9b760_0) == 16, "");

struct s_144a9b760_0;

void *sub_144a9b760(struct s_144a9b760_0 *a1);

#ifdef __cplusplus
}
#endif
