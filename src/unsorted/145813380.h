#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145813380_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145813380_0) == 32, "");

struct s_145813380_0;

struct s_145813380_0 *sub_145813380(struct s_145813380_0 *a1);

#ifdef __cplusplus
}
#endif
