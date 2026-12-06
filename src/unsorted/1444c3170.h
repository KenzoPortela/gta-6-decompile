#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1444c3170_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444c3170_0) == 20, "");
struct s_1444c3170_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444c3170_32) == 76, "");

struct s_1444c3170_0;

uint64_t sub_1444c3170(struct s_1444c3170_0 *a1);

#ifdef __cplusplus
}
#endif
