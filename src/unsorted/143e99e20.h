#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e99e20_33 s_14000b830_32

struct s_143e99e20_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e99e20_32) == 160, "");

void sub_143e99e20(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
