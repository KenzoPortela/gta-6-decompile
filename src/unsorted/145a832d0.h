#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a832d0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a832d0_0) == 45, "");

struct s_145a832d0_0;

uint64_t sub_145a832d0(struct s_145a832d0_0 *a1);

#ifdef __cplusplus
}
#endif
