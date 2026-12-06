#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1444c6e00_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444c6e00_0) == 20, "");
struct s_1444c6e00_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444c6e00_32) == 24, "");

struct s_1444c6e00_0;

uint64_t sub_1444c6e00(struct s_1444c6e00_0 *a1);

#ifdef __cplusplus
}
#endif
