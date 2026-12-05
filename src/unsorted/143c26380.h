#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c26380_33 s_142751180_1
#define s_143c26380_0 s_140007b80_0

struct s_143c26380_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c26380_32) == 64, "");

struct s_140007b80_0;

void sub_143c26380(struct s_143c26380_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
