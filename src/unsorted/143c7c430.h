#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c7c430_33 s_140014c20_0
#define s_143c7c430_34 s_1400065c0_32

struct s_143c7c430_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c7c430_32) == 52, "");

int32_t sub_143c7c430(void *a1);

#ifdef __cplusplus
}
#endif
