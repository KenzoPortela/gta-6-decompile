#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1456ac240_0 {
    uint8_t _pad_0x0[2504];
    uint64_t f0x9c8_64;
    uint8_t _pad_0x9d0[144];
    uint64_t f0xa60_64;
    uint8_t _pad_0xa68[56];
    uint64_t f0xaa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ac240_0) == 2728, "");

struct s_1456ac240_0;

uint64_t sub_1456ac240(struct s_1456ac240_0 *a1);

#ifdef __cplusplus
}
#endif
