#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f87a60_33 s_140006000_32

struct s_141f87a60_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[784];
    uint64_t f0x340_64;
    uint8_t _pad_0x348[1036];
    uint32_t f0x754_32;
    uint64_t f0x758_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f87a60_0) == 1888, "");
struct s_141f87a60_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f87a60_32) == 16, "");

struct s_141f87a60_0;

void sub_141f87a60(struct s_141f87a60_0 *a1);

#ifdef __cplusplus
}
#endif
