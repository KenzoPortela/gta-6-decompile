#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409cca50_0 s_1401f16c0_34

struct s_1429755d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1184];
    uint32_t f0x4b0_32;
    uint32_t f0x4b4_32;
    uint32_t f0x4b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429755d0_0) == 1212, "");

struct s_1401f16c0_34;
struct s_1429755d0_0;

void sub_1429755d0(struct s_1429755d0_0 *a1, struct s_1409cca50_0 *a2);

#ifdef __cplusplus
}
#endif
