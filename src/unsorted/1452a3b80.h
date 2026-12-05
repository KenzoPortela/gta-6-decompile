#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1452a3b80_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452a3b80_0) == 62, "");

struct s_1452a3b80_0;

struct s_1452a3b80_0 *sub_1452a3b80(struct s_1452a3b80_0 *a1);

#ifdef __cplusplus
}
#endif
