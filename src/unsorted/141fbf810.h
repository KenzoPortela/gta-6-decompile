#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fbf810_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[32];
    uint64_t f0x54_64;
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fbf810_0) == 93, "");

struct s_141fbf810_0;

struct s_141fbf810_0 *sub_141fbf810(struct s_141fbf810_0 *a1);

#ifdef __cplusplus
}
#endif
