#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145916a70_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[172];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[7];
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145916a70_0) == 236, "");

struct s_145916a70_0;

struct s_145916a70_0 *sub_145916a70(struct s_145916a70_0 *a1);

#ifdef __cplusplus
}
#endif
