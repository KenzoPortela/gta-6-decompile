#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1415d5f10_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d5f10_0) == 36, "");

struct s_1415d5f10_0;

struct s_1415d5f10_0 *sub_1415d5f10(struct s_1415d5f10_0 *a1);

#ifdef __cplusplus
}
#endif
