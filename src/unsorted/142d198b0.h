#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d198b0_32 s_1400682f0_32

struct s_142d198b0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d198b0_1) == 24, "");

struct s_142d198b0_1;

int32_t sub_142d198b0(uint64_t a1, struct s_142d198b0_1 *a2);

#ifdef __cplusplus
}
#endif
