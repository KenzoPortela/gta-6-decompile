#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a3d680_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint64_t f0x4_64;
    uint8_t _pad_0xc[16];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a3d680_0) == 29, "");

struct s_145a3d680_0;

struct s_145a3d680_0 *sub_145a3d680(struct s_145a3d680_0 *a1);

#ifdef __cplusplus
}
#endif
