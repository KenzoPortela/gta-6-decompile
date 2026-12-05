#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145d192a0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[104];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d192a0_0) == 128, "");

struct s_145d192a0_0;

int32_t sub_145d192a0(struct s_145d192a0_0 *a1);

#ifdef __cplusplus
}
#endif
