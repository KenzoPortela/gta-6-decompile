#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1444c71f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444c71f0_0) == 20, "");
struct s_1444c71f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[144];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444c71f0_32) == 192, "");

struct s_1444c71f0_0;

uint64_t sub_1444c71f0(struct s_1444c71f0_0 *a1);

#ifdef __cplusplus
}
#endif
