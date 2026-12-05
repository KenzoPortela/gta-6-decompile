#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ec2ab0_32 s_1400065c0_32

struct s_145ec2ab0_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ec2ab0_0) == 176, "");

struct s_145ec2ab0_0;

uint64_t sub_145ec2ab0(struct s_145ec2ab0_0 *a1);

#ifdef __cplusplus
}
#endif
