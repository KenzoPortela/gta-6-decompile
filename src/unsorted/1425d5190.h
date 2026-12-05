#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1425d5190_0 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[640];
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[652];
    uint32_t f0x560_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d5190_0) == 1380, "");

struct s_1425d5190_0;

void sub_1425d5190(struct s_1425d5190_0 *a1, uint32_t a2, float a3, float a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
