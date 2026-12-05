#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141444ec0_1 s_140196350_32

struct s_141444ec0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141444ec0_0) == 44, "");

struct s_141444ec0_0;
struct s_140196350_32;

uint64_t sub_141444ec0(struct s_141444ec0_0 *a1, struct s_141444ec0_1 *a2);

#ifdef __cplusplus
}
#endif
