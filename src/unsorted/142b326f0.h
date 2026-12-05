#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b326f0_32 s_140997150_36

struct s_142b326f0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b326f0_0) == 74, "");

struct s_142b326f0_0;

void *sub_142b326f0(struct s_142b326f0_0 *a1, int32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
