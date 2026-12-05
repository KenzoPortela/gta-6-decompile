#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14552e740_32 s_14029c530_1

struct s_14552e740_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[680];
    uint8_t f0x2b8_8;
    uint8_t _pad_0x2b9[7];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14552e740_0) == 712, "");

struct s_14552e740_0;

extern const uint8_t g_14637ae00[];

void sub_14552e740(struct s_14552e740_0 *a1);

#ifdef __cplusplus
}
#endif
