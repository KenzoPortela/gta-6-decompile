#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d456b0_32 s_14003aff0_32

struct s_143d456b0_0 {
    uint8_t _pad_0x0[964];
    uint32_t f0x3c4_32;
    uint64_t f0x3c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d456b0_0) == 976, "");

struct s_143d456b0_0;

void sub_143d456b0(struct s_143d456b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
