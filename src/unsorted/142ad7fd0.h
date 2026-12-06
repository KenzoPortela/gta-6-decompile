#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ad7fd0_16 s_14011c5a0_0

struct s_142ad7fd0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ad7fd0_32) == 81, "");

struct s_14011c5a0_0;

struct s_142ad7fd0_16 *sub_142ad7fd0(void *a1, uint64_t a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
