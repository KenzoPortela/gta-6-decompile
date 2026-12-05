#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14196fac0_0 {
    uint8_t _pad_0x0[134232];
    uint64_t f0x20c58_64;
    uint8_t _pad_0x20c60[24];
    uint64_t f0x20c78_64;
    uint8_t _pad_0x20c80[24];
    uint64_t f0x20c98_64;
    uint8_t _pad_0x20ca0[24];
    uint64_t f0x20cb8_64;
    uint8_t _pad_0x20cc0[24];
    uint64_t f0x20cd8_64;
    uint8_t _pad_0x20ce0[24];
    uint64_t f0x20cf8_64;
    uint8_t _pad_0x20d00[24];
    uint64_t f0x20d18_64;
    uint8_t _pad_0x20d20[24];
    uint64_t f0x20d38_64;
    uint8_t _pad_0x20d40[24];
    uint64_t f0x20d58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196fac0_0) == 134496, "");

struct s_14196fac0_0;

void sub_14196fab0(void);
void sub_14196fac0(struct s_14196fac0_0 *a1);

#ifdef __cplusplus
}
#endif
