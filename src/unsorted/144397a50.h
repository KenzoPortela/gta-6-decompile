#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144397a50_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144397a50_16) == 84, "");

struct s_144397a50_16;

struct s_144397a50_16 *sub_144397a50(void);

#ifdef __cplusplus
}
#endif
