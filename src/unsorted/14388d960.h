#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14388d960_33 s_1402ca680_0

struct s_14388d960_32 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[65];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388d960_32) == 290, "");

void sub_14388d960(uint32_t a1, float a2, float a3, uint8_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
