#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1433455d0_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint64_t f0x14_64;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433455d0_0) == 29, "");

struct s_1433455d0_0;

struct s_1433455d0_0 *sub_1433455d0(struct s_1433455d0_0 *a1);

#ifdef __cplusplus
}
#endif
