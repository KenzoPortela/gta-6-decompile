#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420f8240_32 s_140058310_32

struct s_1420f8240_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2592];
    uint64_t f0xa30_64;
    uint8_t _pad_0xa38[60];
    union { uint32_t f0xa74_32; float f0xa74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f8240_0) == 2680, "");

struct s_1420f8240_0;

void sub_1420f8240(struct s_1420f8240_0 *a1);

#ifdef __cplusplus
}
#endif
