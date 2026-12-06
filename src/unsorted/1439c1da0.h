#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439c1da0_0 s_140200cf0_0
#define s_1439c1da0_32 s_140c5ad30_32

struct s_1439c1da0_33 {
    uint8_t _pad_0x0[6200];
    uint32_t f0x1838_32;
    uint32_t f0x183c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c1da0_33) == 6208, "");

struct s_140200cf0_0;

__regs_t sub_1439c1da0(struct s_1439c1da0_0 *a1);

#ifdef __cplusplus
}
#endif
