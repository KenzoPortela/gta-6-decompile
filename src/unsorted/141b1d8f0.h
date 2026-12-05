#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b1d8f0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b1d8f0_0) == 16, "");
struct s_141b1d950_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b1d950_0) == 48, "");

struct s_141b1d8f0_0;
struct s_141b1d950_0;

void sub_141b1d8f0(struct s_141b1d8f0_0 *a1);
void sub_141b1d950(struct s_141b1d950_0 *a1);

#ifdef __cplusplus
}
#endif
