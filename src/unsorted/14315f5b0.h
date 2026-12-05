#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14315f5b0_0 s_140014c20_0

struct s_14315f5b0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[1];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[1010];
    uint32_t f0x43c_32;
    uint8_t _pad_0x440[2532];
    uint8_t f0xe24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14315f5b0_32) == 3621, "");

struct s_140014c20_0;

int32_t sub_14315f5b0(struct s_14315f5b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
