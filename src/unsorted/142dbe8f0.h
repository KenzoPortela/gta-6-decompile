#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dbe8f0_32 s_140001440_34

struct s_142dbe8f0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dbe8f0_0) == 24, "");

struct s_142dbe8f0_0;

uint64_t sub_142dbe8f0(struct s_142dbe8f0_0 *a1);

#ifdef __cplusplus
}
#endif
