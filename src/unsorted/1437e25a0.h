#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437e25a0_32 s_1406668d0_32

struct s_1437e25a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e25a0_0) == 48, "");

struct s_1437e25a0_0;

int8_t sub_1437e25a0(struct s_1437e25a0_0 *a1);

#ifdef __cplusplus
}
#endif
