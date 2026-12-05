#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ede930_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[35];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ede930_0) == 52, "");

struct s_145ede930_0;

extern const v256_t g_146171d60;

struct s_145ede930_0 *sub_145ede930(struct s_145ede930_0 *a1);

#ifdef __cplusplus
}
#endif
