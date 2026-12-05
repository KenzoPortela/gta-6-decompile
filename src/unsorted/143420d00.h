#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143420d00_1 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[112];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143420d00_1) == 304, "");

struct s_143420d00_1;

int32_t sub_143420d00(uint64_t a1, struct s_143420d00_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
